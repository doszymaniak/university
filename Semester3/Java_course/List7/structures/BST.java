package structures;

import java.util.Iterator;
import java.util.NoSuchElementException;

public class BST<T extends Comparable<T>> implements Dictionary<T>, Iterable<T> {
    private class Node {
        Node left, right;
        T value;

        Node(T value) {
            this.left = null;
            this.right = null;
            this.value = value;
        }

        boolean search(T x) {
            int cmp = x.compareTo(value);
            if (cmp == 0)
                return true;
            else if (cmp < 0)
                return left != null && left.search(x);
            else
                return right != null && right.search(x);
        }

        Node insert(T x) {
            int cmp = x.compareTo(value);
            if (cmp < 0) {
                if (left == null)
                    left = new Node(x);
                else
                    left.insert(x);
            } else if (cmp > 0) {
                if (right == null)
                    right = new Node(x);
                else
                    right.insert(x);
            }
            return this;
        }

        Node remove(T x) {
            int cmp = x.compareTo(value);
            if (cmp < 0) {
                if (left != null)
                    left = left.remove(x);
            } else if (cmp > 0) {
                if (right != null)
                    right = right.remove(x);
            } else {
                if (left == null)
                    return right;
                if (right == null)
                    return left;
                Node next = right.findMinimum();
                value = next.value;
                right = right.remove(next.value);
            }
            return this;
        }

        Node findMinimum() {
            if (left == null) {
                return this;
            }
            return left.findMinimum();
        }

        Node findMaximum() {
            if (right == null) {
                return this;
            }
            return right.findMaximum();
        }
    }

    private Node root;
    private int size;
    private long modCount = 0;

    public BST() {
        root = null;
        size = 0;
    }

    @Override
    public void insert(T x) {
        if (x == null)
            throw new IllegalArgumentException("Could not insert null!");
        if (root == null) {
            root = new Node(x);
            size++;
            modCount++;
        } else if (!search(x)) {
            root.insert(x);
            size++;
            modCount++;
        }
    }

    @Override
    public boolean search(T x) {
        if (x == null)
            return false;
        return root != null && root.search(x);
    }

    @Override
    public void remove(T x) {
        if (root == null || x == null)
            return;
        if (search(x)) {
            root = root.remove(x);
            size--;
            modCount++;
        }
    }

    @Override
    public T min() {
        if (root == null)
            throw new IllegalStateException("Empty tree!");
        return root.findMinimum().value;
    }

    @Override
    public T max() {
        if (root == null)
            throw new IllegalStateException("Empty tree!");
        return root.findMaximum().value;
    }

    @Override
    public Iterator<T> iterator() {
        return new BSTIterator();
    }

    public int size() {
        return size;
    }

    public void clear() {
        if (root != null) {
            root = null;
            size = 0;
            modCount++;
        }
    }

    private class BSTIterator implements Iterator<T> {
        private class StackNode {
            Node node;
            StackNode next;

            StackNode(Node node, StackNode next) {
                this.node = node;
                this.next = next;
            }
        }

        private StackNode top;
        private long expectedModCount;

        BSTIterator() {
            expectedModCount = modCount;
            pushLeft(root);
        }

        private void push(Node node) {
            top = new StackNode(node, top);
        }

        private Node pop() {
            Node result = top.node;
            top = top.next;
            return result;
        }

        private void pushLeft(Node node) {
            while (node != null) {
                push(node);
                node = node.left;
            }
        }

        private void checkModification() {
            if (expectedModCount != modCount)
                throw new IllegalStateException("Tree was modified during iteration!");
        }

        @Override
        public boolean hasNext() {
            checkModification();
            return top != null;
        }

        @Override
        public T next() {
            checkModification();
            if (top == null)
                throw new NoSuchElementException();

            Node node = pop();

            pushLeft(node.right);

            return node.value;
        }
    }
}