extern short FindFreeObjectSlot(short start);

short FindFirstFreeObjectSlot(void)
{
    return FindFreeObjectSlot(0);
}
