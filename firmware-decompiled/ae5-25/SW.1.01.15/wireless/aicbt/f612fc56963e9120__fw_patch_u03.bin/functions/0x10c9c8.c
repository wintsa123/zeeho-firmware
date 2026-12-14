// 功能：按索引查测试对象并递减 +0xa9 待处理数，对空对象和已为零的计数分别调用诊断入口。
// 名称：FUN_0010c9c8
// 地址：0x10c9c8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c9c8(int param_1)

{
  int iVar1;

  iVar1 = (&DAT_0010e4f0)[param_1];
  if (iVar1 == 0) {
    (*_DAT_00161994)(param_1,0,0,0);
  }
  else {
    if (*(char *)(iVar1 + 0xa9) == '\0') {
      (*_DAT_00161990)(0,0,0);
    }
    *(char *)(iVar1 + 0xa9) = *(char *)(iVar1 + 0xa9) + -1;
  }
  return;
}
