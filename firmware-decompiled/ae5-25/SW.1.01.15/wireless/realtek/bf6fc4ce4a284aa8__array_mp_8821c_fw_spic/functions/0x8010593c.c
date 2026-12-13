// 功能：功能未能确认。
// 名称：FUN_8010593c
// 地址：0x8010593c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_8010593c(undefined1 param_1,uint param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 auStack_100 [16];
  undefined1 local_f0 [2];
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_ea;
  undefined1 local_e9;

  local_ea = (undefined1)(param_2 & 0xffff);
  local_e9 = (undefined1)((param_2 & 0xffff) >> 8);
  local_f0[0] = 0xff;
  local_ee = 3;
  local_ed = 4;
  local_ec = param_1;
  (*DAT_802072bc)(local_f0,auStack_100,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
