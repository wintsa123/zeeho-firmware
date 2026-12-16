// 功能：查找二维码地址中问号后的数据，更新 0x20007d30 的缓存并置位接收标志。
// 名称：FUN_08029d68
// 地址：0x8029d68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029d68(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0804ad3e(param_1,0x3f,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_080202a2(0x20007d30,0x20,0xa0);
    FUN_0802028c(0x20007d30,iVar1 + 1,(param_1 + param_2) - (iVar1 + 1));
    DAT_20007dd0 = 1;
  }
  return;
}
