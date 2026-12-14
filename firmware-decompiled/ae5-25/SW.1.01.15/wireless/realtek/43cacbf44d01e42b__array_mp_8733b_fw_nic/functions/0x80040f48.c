// 功能：功能未能确认。向 0x80206e94 写入半字，向 0x80206e96 写入半字，比较 a0 与 64，调用映射外地址 0x8001778c。
// 名称：FUN_80040f48
// 地址：0x80040f48
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80040f48(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int aiStack_88 [16];
  int aiStack_48 [16];

  func_0x8001778c(aiStack_88,0x80200a3c,0x40);
  func_0x8001778c(aiStack_48,0x802009fc,0x40);
  uRam80206e94 = 0x6000;
  uRam80206e96 = 0x6000;
  for (uVar2 = 0; iVar4 = *(int *)(uVar2 * 4 + -0x7fdfd57c), iVar4 != 0; uVar2 = uVar2 + 1 & 0xffff)
  {
    *(int *)((uint)uRam80206e96 + iRam802013d4) = iVar4;
    uRam80206e96 = uRam80206e96 + 4;
  }
  iVar4 = 0;
  do {
    if ((*(uint *)(iVar4 + iRam802013d8) & 0x8000) != 0) {
      iVar5 = 0;
      do {
        piVar1 = (int *)((int)aiStack_88 + iVar5);
        piVar3 = aiStack_48;
        piVar6 = (int *)((int)piVar3 + iVar5);
        iVar5 = iVar5 + 8;
        *piVar6 = iVar4 * 2 + *piVar1;
      } while (iVar5 != 0x40);
      do {
        iVar5 = *piVar3;
        piVar3 = piVar3 + 1;
        *(int *)((uint)uRam80206e96 + iRam802013d4) = iVar5;
        uRam80206e96 = uRam80206e96 + 4;
      } while (piVar3 != aiStack_48 + 0x10);
    }
    iVar4 = iVar4 + 0x20;
  } while (iVar4 != 0x400);
  return;
}
