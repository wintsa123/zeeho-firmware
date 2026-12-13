// 功能：功能未能确认；检查条件 *param_1 < 0xd。
// 名称：FUN_80105a8c
// 地址：0x80105a8c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80105a8c(byte *param_1)

{
  undefined4 unaff_retaddr;
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;

  local_10 = param_1[1];
  local_f = param_1[2];
  local_e = param_1[3];
  local_d = param_1[4];
  local_c = param_1[5];
  local_b = param_1[6];
  if (*param_1 < 0xd) {
                    /* WARNING: Could not emulate address calculation at 0x80105ac0 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((uint)*param_1 * 4 + -0x7ffc1ef4))(0x2a);
    return;
  }
  (*DAT_802073c4)(0xff,1,&local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
