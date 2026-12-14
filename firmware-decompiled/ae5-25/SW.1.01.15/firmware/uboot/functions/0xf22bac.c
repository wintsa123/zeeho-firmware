// 功能：把前 4 个参数依次写入0x9c0078ec 的位 0–11、0x9c0078f0 的位 0–11、0x9c0078f4 的位 0–11、0x9c0078f8 的位 0–11，保留各字其余位。
// 名称：FUN_00f22bac
// 地址：0xf22bac
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22bac(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;

  iVar1 = DAT_00f22be8;
  *(uint *)(DAT_00f22be8 + 0x8ec) = *(uint *)(DAT_00f22be8 + 0x8ec) & 0xfffff000 | param_1 & 0xfff;
  *(uint *)(iVar1 + 0x8f0) = *(uint *)(iVar1 + 0x8f0) & 0xfffff000 | param_2 & 0xfff;
  *(uint *)(iVar1 + 0x8f4) = *(uint *)(iVar1 + 0x8f4) & 0xfffff000 | param_3 & 0xfff;
  *(uint *)(iVar1 + 0x8f8) = *(uint *)(iVar1 + 0x8f8) & 0xfffff000 | param_4 & 0xfff;
  return;
}
