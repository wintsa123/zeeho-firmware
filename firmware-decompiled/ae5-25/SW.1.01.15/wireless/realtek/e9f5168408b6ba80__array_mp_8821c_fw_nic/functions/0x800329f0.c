// 功能：功能未能确认。
// 名称：FUN_800329f0
// 地址：0x800329f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800329f0(void)

{
  undefined4 unaff_retaddr;

  (*DAT_80207430)(*(undefined2 *)(&DAT_802044e4 + (DAT_802044d8 >> 1 & 0xf) * 0x1e),0,0xff,
                  unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
