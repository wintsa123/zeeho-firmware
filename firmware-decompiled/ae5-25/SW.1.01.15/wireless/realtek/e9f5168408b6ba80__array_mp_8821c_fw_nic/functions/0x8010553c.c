// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8003553c、0x1b00、0xffffffff。
// 名称：FUN_8010553c
// 地址：0x8010553c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003553c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010553c(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iStack_24;
  int iStack_20;
  ushort *puStack_1c;
  ushort *puStack_18;

  param_1 = param_1 & 0xff;
  uVar5 = 0;
  do {
    (*pcRam802074d0)(0x1b00,0xffffffff,uRam8003e498);
    (*pcRam802074d0)(0x1b2c,0xffffffff,7);
    (*pcRam802074d0)(0x1b38,0xffffffff,uRam8003e310);
    (*pcRam802074d0)(0x1b3c,0xffffffff,uRam8003e310);
    (*pcRam802074d0)(0x1bcc,0xffffffff,0);
    if ((uVar5 & 0xff) == 0) {
      uVar4 = 3;
    }
    else {
      uVar4 = 1;
    }
    (*pcRam802074d0)(0x1b0c,0x3000,uVar4);
    (*pcRam802074d0)(0x1bd4,uRam8003e4a4,0x10);
    iVar3 = uVar5 + param_1 * 8;
    uVar2 = uRam8003e4a8 >> (uVar5 & 0x1f);
    puStack_18 = (ushort *)(iVar3 * 0x10 + -0x7fdfbf4c);
    puStack_1c = (ushort *)(iVar3 * 0x10 + -0x7fdfbe4c);
    iStack_24 = uVar2 + 3;
    iStack_20 = uVar2 + 1;
    do {
      (*pcRam802074d0)(0x1bd8,0xffffffff,iStack_24 + (uint)*puStack_18 * 0x200);
      (*pcRam802074d0)(0x1bd8,0xffffffff,iStack_20 + (uint)*puStack_1c * 0x200);
      puStack_18 = puStack_18 + 1;
      iStack_24 = iStack_24 + 4;
      puStack_1c = puStack_1c + 1;
      iStack_20 = iStack_20 + 4;
    } while (iStack_24 != uVar2 + 0x23);
    if ((uVar5 & 0xff) == 0) {
      bVar1 = *(byte *)((param_1 + 0x7d5) * 8 + -0x7fdffe2e);
      uVar4 = 1;
    }
    else {
      bVar1 = *(byte *)(param_1 * 8 + -0x7fdfbf85);
      uVar4 = 0x400;
    }
    uVar5 = uVar5 + 1;
    (*pcRam802074d0)(0xc94,uVar4,~(uint)bVar1);
  } while (uVar5 != 2);
  (*pcRam802074d0)(0x1bd8,0xffffffff,0);
  (*pcRam802074d0)(0x1b0c,0x3000,0);
  return;
}
