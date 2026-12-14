// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57eac、FUN_00f57ed8、FUN_00f1a4a8、FUN_00f57d7c、FUN_00f57d98，操作全局量 LAB_00f0dc40、LAB_00f0dc20，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f0db90
// 地址：0xf0db90
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0db90(int param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 == 0) {
    return 1;
  }
  do {
    iVar1 = FUN_00f57eac(param_1,0x2c);
    if (iVar1 == 0) {
      iVar2 = FUN_00f57ed8(param_1);
      if (iVar2 != 0) {
        iVar3 = FUN_00f1a4a8(iVar2 + 1);
        if (iVar3 == 0) {
          return -0xc;
        }
        FUN_00f57d7c(iVar3,param_1);
        goto LAB_00f0dc40;
      }
LAB_00f0dc20:
      iVar3 = 0;
    }
    else {
      iVar2 = iVar1 - param_1;
      if (iVar2 == 0) goto LAB_00f0dc20;
      iVar3 = FUN_00f1a4a8(iVar2 + 1);
      if (iVar3 == 0) {
        return -0xc;
      }
      FUN_00f57d98(iVar3,param_1,iVar2);
      *(undefined1 *)(iVar3 + iVar2) = 0;
LAB_00f0dc40:
      puVar4 = (undefined1 *)FUN_00f57eac(iVar3,0x3a);
      uVar5 = 0;
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
        uVar5 = FUN_00f57d1c(puVar4 + 1);
      }
      uVar6 = FUN_00f57d1c(iVar3);
      iVar2 = FUN_00f57ed8();
      if ((iVar2 != 0) && (iVar2 = (*param_2)(uVar6,uVar5), iVar2 != 0)) {
        FUN_00f1a278(iVar3);
        return iVar2;
      }
    }
    param_1 = iVar1 + 1;
    FUN_00f1a278(iVar3);
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}
