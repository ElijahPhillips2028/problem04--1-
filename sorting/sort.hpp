#ifndef _SORT_HPP
#define _SORT_HPP

#include "List.hpp"
#include <utility>

template<typename T> 
inline void quick_sort(List<T>& list, int first, int last)
{
	if (first < last) {
      
        int part = partition(list, first, last);

        quick_sort(list, first, part - 1);
        quick_sort(list, part + 1, last);
    }
}

/** Partition a sub-list by moving items relative to the pivot.
 * Always choose the first item as the pivot.
 * Sub-list is specified with inclusive indices first and last.
 * Assume no duplicates.
 * @param first index of the first item in the sub-list to be partitioned (inclusive)
 * @param last index of the last item in the sub-list to be partitioned (inclusive)
 * @return index of the pivot item after partitioning */
template <typename T>
inline int partition(List<T>& list, int first, int last) {
	// TODO
	T pivotPoint = list.getEntry(first);
	T temp = list.getEntry(first);

	list.setEntry(first, list.getEntry(last));  
    list.setEntry(last, pivotPoint); 

	int current = first - 1;

	//moving all points from right and left
    for (int i = first; i <= last - 1; i++) {
        if (list.getEntry(i) < pivotPoint) {
            current++;
			T temp = list.getEntry(current);
            list.setEntry(current, list.getEntry(i));
            list.setEntry(i, temp);
        }
    }
	//swap the point and return the postition
	//i need to save the final list , deletes random point
	T finalSave = list.getEntry(current + 1);
    list.setEntry(current + 1, list.getEntry(last));
    list.setEntry(last, finalSave);
    return current + 1;

	}

#endif
