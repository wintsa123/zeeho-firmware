// 功能：读取 next_entry。
// 名称：get_next_entry
// 地址：0xc060d93c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint get_next_entry(int param_1,uint param_2,uint param_3)

{
  ushort *puVar1;
  uint uVar2;
  undefined1 auStack_40 [44];

  uVar2 = 0;
  do {
    puVar1 = (ushort *)get_entry_header(param_1,param_2,auStack_40);
    uVar2 = uVar2 + *puVar1 + 0x28;
    param_2 = param_2 + *puVar1 + 0x28 & *(int *)(param_1 + 0x50) - 1U;
  } while (uVar2 < param_3);
  return param_2;
}
