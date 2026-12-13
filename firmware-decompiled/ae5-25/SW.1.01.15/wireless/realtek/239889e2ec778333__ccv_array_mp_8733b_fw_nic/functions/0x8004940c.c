// 功能：功能未能确认；可见对 func_0x80017730 的调用。
// 名称：FUN_8004940c
// 地址：0x8004940c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

uint FUN_8004940c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_v0;
  uint uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  uint local_18;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80040dcc();
  local_18 = 0;
  if (in_v0 == 0) {
    uVar1 = (uint)bRam80204876;
    func_0x80017730(uVar1,&local_res0,0x2c);
    (&DAT_80204e72)[uVar1 * 0x2c] = cRam802009c0;
    cRam802009c0 = cRam802009c0 + '\x01';
    *(undefined1 *)(uVar1 * 0x2c + -0x7fdfb18d) = 0;
    if (cRam802009c0 == '\0') {
      cRam802009c0 = '\x01';
    }
    local_18 = (uint)(byte)(&DAT_80204e72)[(uint)bRam80204876 * 0x2c];
    *(uint *)((uint)bRam80204876 * 0x2c + -0x7fdfb1ac) = local_18;
    FUN_800482d4();
    bRam80204876 = bRam80204876 + 1 & 0xf;
    DAT_80204877 = DAT_80204877 + '\x01';
  }
                    /* WARNING: Treating indirect jump as return */
  return local_18;
}
