// 功能：启动后轮胎压匹配，清零结果并提交设置通知，登记超时处理。
// 名称：FUN_0801487c
// 地址：0x801487c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801487c(void)

{
  int iVar1;
  undefined2 *in_r3;
  undefined1 *in_stack_00000000;

  DAT_20007e36 = 1;
  DAT_20007e37 = 0;
  FUN_0802af30(0x2b);
  iVar1 = FUN_08018914(0x1f);
  if (iVar1 != 0) {
    FUN_080188f4(0x1f);
  }
  FUN_080206f0(3,"UDS_DCM",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
               ,0x19d,"RearWheel matiching START!");
  FUN_080188c0(0x1f,60000,0x80143b5);
  *in_r3 = 0;
  *in_stack_00000000 = 0;
  return;
}
