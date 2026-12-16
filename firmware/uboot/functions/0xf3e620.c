// 功能：校验 baudrate 环境变量更新，拒绝删除和不支持的值。写入全局数据后刷新串口配置，必要时等待回车。
// 名称：FUN_00f3e620
// 地址：0xf3e620
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_00f3e620(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r9;
  bool bVar3;

  if (param_3 == 1) {
    FUN_00f19ce4(DAT_00f3e6fc);
  }
  else {
    if (((param_3 != 0) && (param_3 != 2)) ||
       (iVar1 = FUN_00f58b4c(param_2,0,10,param_4,param_4), *(int *)(unaff_r9 + 8) == iVar1)) {
      return 0;
    }
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 4;
      if (iVar1 == *(int *)(DAT_00f3e6f8 + iVar2 + -4)) {
        if ((param_4 & 4) != 0) {
          FUN_00f19ce4(DAT_00f3e704,iVar1);
          FUN_00f5822c(50000);
        }
        *(int *)(unaff_r9 + 8) = iVar1;
        FUN_00f3e60c();
        FUN_00f5822c(50000);
        bVar3 = (param_4 & 4) == 0;
        while (!bVar3) {
          iVar1 = FUN_00f19c20();
          bVar3 = iVar1 == 0xd;
        }
        return 0;
      }
    } while (iVar2 != 0x1c);
    if ((param_4 & 2) == 0) {
      FUN_00f19ce4(DAT_00f3e700,iVar1);
    }
  }
  return 1;
}
