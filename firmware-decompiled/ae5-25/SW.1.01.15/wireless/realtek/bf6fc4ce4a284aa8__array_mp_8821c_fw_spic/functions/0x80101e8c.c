// 功能：转存 0x80200120 至 0x8020013c 的上下文值，按非空记录数确定第三段长度，经 0x802072a0 提交三段记录后自跳转。
// 名称：FUN_80101e8c
// 地址：0x80101e8c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031e8c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101e8c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;

  *puRam800371f8 = uRam800371fc;
  FUN_801025d8(1,1);
  uVar3 = uRam80200138;
  uVar2 = uRam80200134;
  uVar1 = uRam80200130;
  *puRam80037200 = uRam8020013c;
  *puRam80037204 = uVar3;
  *puRam80037208 = uVar2;
  *puRam8003720c = uVar1;
  *puRam80037210 = uRam80200124;
  *puRam80037214 = uRam80200120;
  for (uVar4 = 0; (uVar4 < uRam80200168 && (*(int *)(uVar4 * 4 + -0x7fdf8dd4) != 0));
      uVar4 = uVar4 + 1 & 0xff) {
  }
  *pbRam80037218 = *pbRam80037218 & 0x7f;
  (*pcRam802072a0)(0,0x200100,uRam8003721c,0x48,0,0);
  (*pcRam802072a0)(0,0x2069a8,uRam80037220,0x400,0,0);
  (*pcRam802072a0)(0,0x20a800,uRam80037224,uVar4 << 10,0,0);
  func_0x80011658();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
