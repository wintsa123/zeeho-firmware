// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800331f0、FUN_8010a7f0，根据条件分支处理。
// 名称：FUN_800332b0
// 地址：0x800332b0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801032b0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800332b0(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  uVar2 = bRam802044d8 >> 1 & 0xf;
  bVar1 = *(byte *)(uVar2 * 0x1e + -0x7fdfbb1f) >> 4;
  if (((bVar1 & 1) == 0) &&
     (iVar3 = (uVar2 + 0x7e8) * 2, (*(byte *)(iVar3 + -0x7feffffe) >> 4 & 7) < 2)) {
    FUN_800331f0();
    FUN_8010a7f0(uRam80207614,0,*(byte *)(iVar3 + -0x7feffffd) & 0xf,1,bVar1 & 1);
  }
  else if ((*(byte *)(uVar2 * 0x1e + -0x7fdfbb1f) >> 3 & 1) == 0) {
    (*pcRam802075e8)(2);
    iVar3 = (*pcRam80207608)();
    if (iVar3 == 0) {
      (*pcRam802075f0)(6);
    }
  }
  else {
    uRam802044dc = 3;
  }
  return;
}
