// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f43590、FUN_00f43eb4、FUN_00f43ab0、FUN_00f4430c、FUN_00f43e8c，使用字符串 "** Unable to write file %s ** "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f45b38
// 地址：0xf45b38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f45b38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,undefined4 *param_7,int param_8)

{
  int iVar1;
  undefined4 uStack_1048;
  undefined1 auStack_1044 [12];
  undefined4 local_1038;

  if (param_5 == 0 && param_6 == 0) {
    param_5 = -1;
  }
  iVar1 = FUN_00f43590(auStack_1044,param_1,0x12);
  if (iVar1 == 0) {
    if (param_8 != 0) {
      param_3 = local_1038;
    }
    iVar1 = FUN_00f43eb4(auStack_1044,param_3);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_00f43ab0(auStack_1044,param_2,param_5,&uStack_1048), iVar1 == 0)) {
      *param_7 = uStack_1048;
      param_7[1] = 0;
      iVar1 = FUN_00f4430c(auStack_1044);
      if ((iVar1 == 0) && (iVar1 = FUN_00f43e8c(auStack_1044), iVar1 == 0)) {
        return 0;
      }
    }
    FUN_00f43e8c(auStack_1044);
  }
  FUN_00f19ce4("** Unable to write file %s **\n",param_1);
  return 0xffffffff;
}
