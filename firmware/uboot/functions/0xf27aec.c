// 功能：读取 0x9c000228 至 0x9c000234 的四个字，按需保存原始值，再调用 0xf27a0c 输出频率。
// 名称：FUN_00f27aec
// 地址：0xf27aec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f27aec(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = _DAT_9c000234;
  uVar2 = _DAT_9c000230;
  uVar1 = _DAT_9c00022c;
  uVar4 = _DAT_9c000228;
  if ((param_2 != (undefined4 *)0x0 && param_3 != (undefined4 *)0x0) &&
     (param_4 != (undefined4 *)0x0 && param_5 != (undefined4 *)0x0)) {
    *param_2 = _DAT_9c000228;
    *param_3 = uVar1;
    *param_4 = uVar2;
    *param_5 = uVar3;
  }
  uVar4 = FUN_00f27a0c(uVar4,uVar1,uVar2,uVar3,param_4);
  *param_1 = uVar4;
  return;
}
