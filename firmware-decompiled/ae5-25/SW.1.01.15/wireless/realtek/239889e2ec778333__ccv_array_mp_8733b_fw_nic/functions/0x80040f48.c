// 功能：功能未能确认。向 0x80206eac 写入半字，向 0x80206eae 写入半字，比较 a0 与 64，调用映射外地址 0x80017730。
// 名称：FUN_80040f48
// 地址：0x80040f48
// 组件：ccv_array_mp_8733b_fw_nic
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

  func_0x80017730(aiStack_88,0x80200a44,0x40);
  func_0x80017730(aiStack_48,0x80200a04,0x40);
  uRam80206eac = 0x6000;
  uRam80206eae = 0x6000;
  for (uVar2 = 0; iVar4 = *(int *)(uVar2 * 4 + -0x7fdfd560), iVar4 != 0; uVar2 = uVar2 + 1 & 0xffff)
  {
    *(int *)((uint)uRam80206eae + iRam802013dc) = iVar4;
    uRam80206eae = uRam80206eae + 4;
  }
  iVar4 = 0;
  do {
    if ((*(uint *)(iVar4 + iRam802013e0) & 0x8000) != 0) {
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
        *(int *)((uint)uRam80206eae + iRam802013dc) = iVar5;
        uRam80206eae = uRam80206eae + 4;
      } while (piVar3 != aiStack_48 + 0x10);
    }
    iVar4 = iVar4 + 0x20;
  } while (iVar4 != 0x400);
  return;
}
