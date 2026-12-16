// 功能：返回页的 address_space（page->mapping），供 page_file_mapping 在确认非匿名页后使用；swap cache 页同样通过 mapping 指向 swapper_space。
// 名称：__page_file_mapping
// 地址：0xc0486fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __page_file_mapping(int param_1)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(&DAT_c084318c + (*(uint *)(param_1 + 0x1c) >> 0x19) * 4) + 0x84) + 0x8c
          );
}
