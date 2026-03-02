#include "List.hpp"

template <typename T>
List<T>::List()
{
  //TODO
  currentSize  = 0;
  capacity = 10;
  arrayList = new T[capacity];
}

template <typename T>
List<T>::~List()
{
  //TODO
  delete[] arrayList;

}

template <typename T>
List<T>::List(const List<T>& x)
{
  //TODO

    /*coppy the consuctor using x*/
  currentSize = x.currentSize;
  capacity = x.capacity;
  arrayList = new T[capacity]; 
  /*put the old contents into the new ones*/
    for (std::size_t i = 0; i < currentSize; i++) {
    arrayList[i] = x.arrayList[i];
  }

}

template <typename T>
List<T>& List<T>::operator=(List<T> x)
{
  //TODO
    swap(x);
  return *this;
}

template <typename T>
void List<T>::swap(List& x) 
{
  //TODO
    std::swap(currentSize,x.currentSize);
  std::swap(capacity,x.capacity);
  std::swap(arrayList,x.arrayList);
}

template <typename T>
bool List<T>::isEmpty() const noexcept
{
  //TODO
    if(currentSize <= 0){
    return true;
  }
  return false;
}

template <typename T>
std::size_t List<T>::getLength() const noexcept
{
  //TODO
    return currentSize;
}

template <typename T>
void List<T>::insert(std::size_t position, const T& item)
{
 
  /*check if its legal to insert there*/
  if(position > currentSize ){
throw std::out_of_range("Position out of range");\
  }

 if(currentSize >= capacity) {
    capacity *= 2;
    T* newArray = new T[capacity];
    for(std::size_t i = 0; i < currentSize; i++) {
      newArray[i] = arrayList[i];
    }
    delete[] arrayList;
    arrayList = newArray;
  }
  /*go down the array untill we reach the correct item and shift everythign to the right*/

  for(int i=currentSize; i > position; i--){
    arrayList[i] = arrayList[i-1];
  }
  arrayList[position] = item;
  currentSize++;
  return ;
}

template <typename T>
void List<T>::remove(std::size_t position)
{

   if(position >= currentSize){
throw std::out_of_range("Position out of range");  }
  /*go through the array list and shift everything to the left by one untill we get to the position then stop*/
   for(int i=position; i < currentSize-1; i++){
    arrayList[i] = arrayList[i+1];
  }
  /*subtract one off the current size*/
  currentSize--;
  return ;
}

template <typename T>
void List<T>::clear()
{
  currentSize = 0;

}

template <typename T>
T List<T>::getEntry(std::size_t position) const
{
 if(position >= currentSize){
throw std::out_of_range("Position out of range");
  }
  T entryItem = arrayList[position];
  return entryItem;
}

template <typename T>
void List<T>::setEntry(std::size_t position, const T& newValue)
{
  if(position >= currentSize){
throw std::out_of_range("Position out of range");  }

  arrayList[position] = newValue;
  return ;
}

template <typename T>
void List<T>::moveEntry(std::size_t from, std::size_t to)
{
/*error  check*/
  if (from >= currentSize || to >= currentSize) {
    throw std::out_of_range("Position out of range");
  }
/*dont move to the same spot*/
  if (from == to) {
    return; 
  }

/*save item*/
  T item = arrayList[from];

/*shift the items around*/
  if (from < to) {
    for (std::size_t i = from; i < to; i++) {
      arrayList[i] = arrayList[i + 1];
    }
  } else {
    for (std::size_t i = from; i > to; i--) {
      arrayList[i] = arrayList[i - 1];
    }
  }
/*place in correct area*/
  arrayList[to] = item;
}
