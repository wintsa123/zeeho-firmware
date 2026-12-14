// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80000。
// 名称：FUN_00f33d8c
// 地址：0xf33d8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f33d8c(undefined1 *param_1)

{
  int iVar1;

  iVar1 = _DAT_00f97eec;
  *(undefined1 *)
   (_DAT_00f97ae8 + (*(int *)(_DAT_00f97eec + 0xc) + *(int *)(_DAT_00f97eec + 8) & 0x7ffffU)) =
       *param_1;
  if (*(uint *)(iVar1 + 0xc) < 0x80000) {
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) + 1;
  }
  else {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}
