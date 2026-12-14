// 功能：转存 0x80200120 至 0x8020013c 的上下文值，按非空记录数确定第三段长度，经 0x802072a0 提交三段记录后自跳转。
// 名称：FUN_80101f20
// 地址：0x80101f20
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031f20。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101f20(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;

  *puRam8003e2b0 = uRam8003e2b4;
  FUN_80104ca8(1,1);
  uVar3 = uRam80200138;
  uVar2 = uRam80200134;
  uVar1 = uRam80200130;
  *puRam8003e2b8 = uRam8020013c;
  *puRam8003e2bc = uVar3;
  *puRam8003e2c0 = uVar2;
  *puRam8003e2c4 = uVar1;
  *puRam8003e2c8 = uRam80200124;
  *puRam8003e2cc = uRam80200120;
  for (uVar4 = 0; (uVar4 < uRam80200168 && (*(int *)(uVar4 * 4 + -0x7fdf8dd4) != 0));
      uVar4 = uVar4 + 1 & 0xff) {
  }
  *pbRam8003e2d0 = *pbRam8003e2d0 & 0x7f;
  (*pcRam802072a0)(0,0x200100,uRam8003e2d4,0x48,0,0);
  (*pcRam802072a0)(0,0x2069a8,uRam8003e2d8,0x400,0,0);
  (*pcRam802072a0)(0,0x20a800,uRam8003e2dc,uVar4 << 10,0,0);
  func_0x80011658();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
