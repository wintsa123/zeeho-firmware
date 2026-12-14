// 功能：功能未能确认。向 0x80205120 写入字，运算见 0x8004cf0e addiu v0,20768。
// 名称：FUN_8004cee8
// 地址：0x8004cee8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004cee8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = uRam80201b88;
  uVar2 = uRam80201b84;
  uVar1 = uRam802015d8;
  uRam80205120 = uRam80201b84;
  uRam80205148 = 0xfffe;
  uRam80205124 = uRam80201b88;
  uRam80205128 = 0xffff8f01;
  uRam8020512c = uRam802015d8;
  *puRam80201450 = 0xfffe;
  *puRam80201454 = uVar2;
  *puRam80201458 = uVar3;
  *puRam80201460 = 0xffff8f01;
  *puRam80201464 = uVar1;
  return;
}
