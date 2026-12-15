// 功能：运行状态为 9 且数据长 8 字节时，将首字节高两位交给配置写入例程。
// 名称：FUN_080292b8
// 地址：0x80292b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080292b8(byte *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if ((iVar1 == 9) && (param_2 == 8)) {
    FUN_0802387c(*param_1 >> 6);
  }
  return;
}
