// 功能：把前 3 个参数依次写入0x9c007918 的位 2–5、0x9c007920 的位 12–14、0x9c007928 的位 12–14，保留各字其余位。
// 名称：FUN_00f22e24
// 地址：0xf22e24
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22e24(uint param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = DAT_00f22e50;
  *(uint *)(DAT_00f22e50 + 0x918) =
       *(uint *)(DAT_00f22e50 + 0x918) & 0xffffffc3 | (param_1 & 0xf) << 2;
  *(uint *)(iVar1 + 0x920) = *(uint *)(iVar1 + 0x920) & 0xffff8fff | (param_2 & 7) << 0xc;
  *(uint *)(iVar1 + 0x928) = *(uint *)(iVar1 + 0x928) & 0xffff8fff | (param_3 & 7) << 0xc;
  return;
}
