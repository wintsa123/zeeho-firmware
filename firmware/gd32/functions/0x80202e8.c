// 功能：位图指针有效时按索引低十一位选择字节及位，置位对应标志。
// 名称：FUN_080202e8
// 地址：0x80202e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080202e8(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 != 0) {
    uVar1 = (param_2 & 0x7ff) >> 3;
    *(byte *)(param_1 + uVar1) = (byte)(1 << (param_2 & 7)) | *(byte *)(param_1 + uVar1);
  }
  return;
}
