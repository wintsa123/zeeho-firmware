// 功能：选择 TCON Gamma 表的单个地址并回读值。校验模式下若与期望值不符则打印地址及两值，保留原期望值。
// 名称：FUN_00f27220
// 地址：0xf27220
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f27220(undefined4 param_1,undefined4 param_2,short *param_3,int param_4)

{
  undefined4 uStack_14;

  uStack_14 = param_4;
  FUN_00f22d54();
  FUN_00f22d84(1);
  FUN_00f23418(param_2);
  FUN_00f5822c(100);
  FUN_00f23460((int)&uStack_14 + 2);
  if ((param_4 == 0) || (*param_3 == uStack_14._2_2_)) {
    *param_3 = uStack_14._2_2_;
  }
  else {
    FUN_00f19ce4("[TCON][%s:%d] addr:%x is %x not %x\n","Hal_TCON_GET_UpdateGamma_EX",0x688,param_2,
                 *param_3,uStack_14._2_2_);
  }
  FUN_00f22d84(0);
  return;
}
