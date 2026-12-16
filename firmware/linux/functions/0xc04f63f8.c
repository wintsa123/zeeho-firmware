// 功能：反初始化 NAND：若 dev+0x98 注册了反初始化回调则调用它，否则返回 1。
// 名称：yaffs_deinit_nand
// 地址：0xc04f63f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_deinit_nand(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x98) == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0xc04f63fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x98))();
  return uVar1;
}
