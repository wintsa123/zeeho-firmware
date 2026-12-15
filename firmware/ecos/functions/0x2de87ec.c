// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de6a00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de87ec
// 地址：0x2de87ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de87ec(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_a1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  *(int *)(unaff_gp + -0x1deec) = param_3;
  (**(code **)(param_3 + 4))(param_4,*(code **)(param_3 + 4),0,0,0);
  if (((-1 < extraout_a1) &&
      (iVar1 = (*(code *)**(undefined4 **)(unaff_gp + -0x1deec))
                         (param_4,param_1,param_2,(code *)**(undefined4 **)(unaff_gp + -0x1deec)),
      iVar1 != 0)) && (0x92f < param_2)) {
    uVar2 = 0;
    do {
      iVar1 = FUN_ram_02de6a00(param_1,uVar2);
      if (iVar1 == 0) {
        uVar3 = uVar2 + 0x5be0;
        while( true ) {
          iVar1 = FUN_ram_02de6a00(param_1,uVar2);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          uVar2 = uVar2 + 0x930;
          if (uVar2 == uVar3) break;
          if (param_2 <= uVar2) {
            return 0;
          }
        }
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x930);
  }
  return 0xffffffff;
}
