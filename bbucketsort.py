def insertion_sort(arr):
    for j in range(1, len(arr)):
        key = arr[j]
        i = j - 1
        while i >= 0 and arr[i] > key:
            arr[i + 1] = arr[i]
            i -= 1
        arr[i + 1] = key


def bucket_sort(arr):
    buckets = [[] for _ in range(10)]

    for num in arr:
        index = int(num * 10)
        buckets[index].append(num)

    for bucket in buckets:
        if bucket:
            insertion_sort(bucket)

    sorted_arr = []
    for bucket in buckets:
        sorted_arr.extend(bucket)

    return sorted_arr

li = [0.5, 0.2, 0.27, 0.31, 0.8, 0.89, 0.9, 0.7]
print("Original list:")
print(li)

sorted_list = bucket_sort(li)
print("Sorted list:")
print(sorted_list)

