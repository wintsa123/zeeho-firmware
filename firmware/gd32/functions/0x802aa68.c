// 功能：有待发送记录时提交固定长度控制帧，成功后清除待发标志。
// 名称：FUN_0802aa68
// 地址：0x802aa68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0802aa68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_20006698 == '\x01') {
    iVar1 = FUN_0802aa3c(param_1,&DAT_200066a0,0x10,1,param_4);
    if (iVar1 == 0) {
      DAT_20006698 = '\0';
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
