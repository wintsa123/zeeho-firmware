// 功能：顺序读取 512 项 TCON Gamma 表到半字数组，校验模式下逐项比较并记录不一致的地址。
// 名称：FUN_00f27334
// 地址：0xf27334
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f27334(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  undefined4 uStack_14;

  uVar2 = 0;
  uStack_14 = param_4;
  FUN_00f22d54(param_2);
  FUN_00f22d84(1);
  do {
    FUN_00f23418(uVar2 & 0xffff);
    FUN_00f5822c(100);
    FUN_00f23460((int)&uStack_14 + 2);
    if ((param_3 == 0) || (sVar1 = *(short *)(param_1 + uVar2 * 2), uStack_14._2_2_ == sVar1)) {
      *(short *)(param_1 + uVar2 * 2) = uStack_14._2_2_;
    }
    else {
      FUN_00f19ce4("[TCON][%s:%d] addr:%d is %d not %d\n","Hal_TCON_GET_Gamma_tbl_EX",0x6ba,uVar2,
                   uStack_14._2_2_,sVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x200);
  FUN_00f22d84(0);
  return;
}
