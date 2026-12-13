// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80108880
// 地址：0x80108880
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80108880(uint param_1)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  param_1 = param_1 & 0xff;
  uVar1 = 0;
  do {
    if ((uVar1 & 0xff) == param_1) {
      func_0x8003b1c8(param_1);
      func_0x8003b184(param_1);
      func_0x8003b1e4(param_1);
      func_0x8003b0cc(param_1);
    }
    else {
      func_0x8003b260(uVar1);
      func_0x8003b21c(uVar1);
      func_0x8003b27c(uVar1);
      func_0x8003b15c(uVar1);
      func_0x8003b134();
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 5);
                    /* WARNING: Could not recover jumptable at 0x801088e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
