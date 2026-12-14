// 功能：按所选通道写入 512 个 Gamma 半字并逐项触发更新，按参数决定是否调用 0xf27334 校验整表。
// 名称：FUN_00f273d0
// 地址：0xf273d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f273d0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  FUN_00f22c2c(0);
  uVar2 = 0;
  FUN_00f22d54(param_2);
  FUN_00f22d1c(1);
  FUN_00f22da4(1);
  do {
    FUN_00f23418(uVar2 & 0xffff);
    iVar1 = uVar2 * 2;
    uVar2 = uVar2 + 1;
    FUN_00f23448(*(undefined2 *)(param_1 + iVar1));
    FUN_00f22d84(1);
  } while (uVar2 != 0x200);
  FUN_00f22d1c(0);
  FUN_00f22d84(0);
  if (param_3 == 0) {
    return;
  }
  FUN_00f27334(param_1,param_2,1,param_4);
  return;
}
