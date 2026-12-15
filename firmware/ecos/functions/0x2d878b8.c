// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d873d8、FUN_ram_02e6869e，使用字符串 "not multi , not single, some error ??? "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d878b8
// 地址：0x2d878b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d878b8(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
  if (iVar2 == 0x4d4c5449) {
    return 0;
  }
  if (iVar2 == 0x2e7261fd) {
    uVar1 = FUN_ram_02d873d8(0);
    return uVar1;
  }
  FUN_ram_02e6869e("not multi , not single, some error ??? \n\n",param_1,param_2,param_3);
  return 0xfffffff9;
}
