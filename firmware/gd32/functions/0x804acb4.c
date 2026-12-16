// 功能：从流结构偏移 0xe 取描述符执行底层操作，失败更新流标志，成功时按返回值调整当前位置。
// 名称：FUN_0804acb4
// 地址：0x804acb4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804acb4(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0804c0b0(param_1,(int)*(short *)(param_2 + 0xe));
  if (iVar1 < 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  }
  else {
    *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + iVar1;
  }
  return;
}
