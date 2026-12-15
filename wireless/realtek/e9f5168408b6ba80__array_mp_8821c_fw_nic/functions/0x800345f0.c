// 功能：初始化 IQ 校准上下文及阶段状态。
// 名称：FUN_800345f0
// 地址：0x800345f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801045f0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800345f0(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puStack_28;
  undefined1 *puStack_24;
  undefined2 *puStack_20;

  if (cRam802042f4 == '\0') {
    FUN_800364d4(0x8003e9c0);
    uRam8020406e = 1;
    puVar6 = (undefined4 *)0x802040ac;
    puVar5 = (undefined4 *)0x802042b4;
    puVar4 = (undefined1 *)0x80208352;
    puVar3 = (undefined2 *)0x802040c4;
    iVar2 = 0;
    puVar9 = (undefined2 *)0x8020834e;
    do {
      *puVar6 = 0;
      *puVar9 = 0;
      *puVar5 = 0;
      puStack_24 = (undefined1 *)((iVar2 + 0x7d5) * 8 + -0x7fdffe2e);
      iVar8 = 0;
      puStack_28 = puVar3;
      do {
        *puStack_24 = 1;
        iVar7 = iVar8 + iVar2 * 8;
        puVar1 = (undefined2 *)(iVar7 * 0x10 + -0x7fdfbf4c);
        puStack_20 = (undefined2 *)(iVar7 * 0x10 + -0x7fdfbe4c);
        do {
          *puVar1 = 0;
          *puStack_20 = 0;
          puStack_20 = puStack_20 + 1;
          puVar1 = puVar1 + 1;
        } while (puVar1 != puStack_28);
        iVar8 = iVar8 + 1;
        puStack_24 = puStack_24 + 1;
        puStack_28 = puStack_28 + 8;
      } while (iVar8 != 2);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      iVar2 = iVar2 + 1;
      puVar9 = puVar9 + 1;
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 4;
      puVar4 = puVar4 + 3;
      puVar3 = puVar3 + 0x40;
    } while (iVar2 != 2);
  }
  (*pcRam802074d0)(0x1b10,0xffffffff,uRam8003e4c4);
  return;
}
