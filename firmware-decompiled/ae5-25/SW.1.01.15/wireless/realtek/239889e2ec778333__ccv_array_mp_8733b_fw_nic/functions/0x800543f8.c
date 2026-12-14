// 功能：功能未能确认。读取 0x80201724 的字，比较 s0 与 15，调用映射外地址 0x80017730。
// 名称：FUN_800543f8
// 地址：0x800543f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800543f8(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 auStack_90 [15];
  undefined1 auStack_54 [60];
  undefined4 *puStack_18;

  param_2 = param_2 & 0xff;
  func_0x80017730(auStack_90,0x802010d0,0x3c);
  func_0x80017730(auStack_54,0x80201094,0x3c);
  if (param_2 < 0xf) {
    (*pcRam802004b0)(0x2a38,uRam80201724,0);
    puStack_18 = auStack_90 + param_2;
    (*pcRam802004b0)(0x2a38,uRam802019b0,*puStack_18);
    (*pcRam802004b0)(0x2a3c,uRam802015e0,puStack_18[0xf]);
  }
  if ((param_2 - 0xd & 0xff) < 2) {
    uVar1 = 0x969;
  }
  else if ((param_2 - 0xb & 0xff) < 2) {
    uVar1 = 0x96a;
  }
  else if ((param_2 - 1 & 0xff) < 10) {
    uVar1 = 0x9aa;
  }
  else if ((param_2 - 0x24 & 0xff) < 0x10) {
    uVar1 = 0x494;
  }
  else if ((param_2 - 0x34 & 0xff) < 4) {
    uVar1 = 0x493;
  }
  else if ((param_2 - 0x38 & 0xff) < 0x38) {
    uVar1 = 0x453;
  }
  else if ((param_2 - 0x70 & 0xff) < 8) {
    uVar1 = 0x452;
  }
  else if ((param_2 - 0x78 & 0xff) < 0x35) {
    uVar1 = 0x412;
  }
  else {
    uVar1 = 0x411;
  }
  (*pcRam802004b0)(0xc30,0xfff,uVar1);
  return;
}
