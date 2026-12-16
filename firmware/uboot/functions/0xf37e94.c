// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58054、FUN_00f580f0，操作全局量 LAB_00f37f30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f37e94
// 地址：0xf37e94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f37e94(int param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = *param_4;
  if ((uVar3 & 0x40000) != 0) {
    iVar1 = FUN_00f58054(param_1,param_4[8],param_4[5]);
LAB_00f37f30:
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  param_3 = param_3 + param_4[2];
  if (((uVar3 & 0x1000) == 0) ||
     (iVar1 = FUN_00f580f0(param_1,0xff,param_3,uVar3,param_4), iVar1 == 0)) {
    iVar1 = FUN_00f58054(param_1 + param_3,param_4[8],param_4[5]);
    if (iVar1 == 0) {
      if ((*param_4 & 0x1000) == 0) {
        return 0;
      }
      iVar1 = FUN_00f580f0(param_1 + param_3 + param_4[5],0xff,param_2 - (param_3 + param_4[5]));
      goto LAB_00f37f30;
    }
  }
  return 0xffffffff;
}
