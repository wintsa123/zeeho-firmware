// 功能：功能未能确认。读取 0x802004b0 的字，写入 s0+0x0 指向的字，比较 s1 与 16，调用 0x8004f0d0。
// 名称：FUN_8004de8c
// 地址：0x8004de8c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004de8c(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;

  (*pcRam802004b0)(0x1b00,0xf,8);
  (*pcRam802004b0)(0x1b08,0xff,0x80);
  (*pcRam802004b0)(0x1bd4,uRam8020197c,0x42);
  uVar2 = (param_1 & 0xff) << 5 | uRam80201980;
  puVar3 = (undefined4 *)0x80204370;
  iVar4 = 0;
  do {
    (*pcRam802004b0)(0x1bdc,0xffffffff,iVar4 << 1 | uVar2);
    iVar4 = iVar4 + 1;
    uVar1 = FUN_8004f0d0(0x1bfc,0xffffffff);
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (iVar4 != 0x10);
  (*pcRam802004b0)(0x1bd4,uRam8020197c,0x43);
  puVar3 = (undefined4 *)0x802043b0;
  iVar4 = 0;
  uVar2 = (param_1 & 0xff) << 5 | uRam80201980;
  do {
    (*pcRam802004b0)(0x1bdc,0xffffffff,iVar4 << 1 | uVar2);
    iVar4 = iVar4 + 1;
    uVar1 = FUN_8004f0d0(0x1bfc,0xffffffff);
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (iVar4 != 0x10);
  (*pcRam802004b0)(0x1bdc,0xffffffff,0);
  return;
}
