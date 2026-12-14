// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800331cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_800331f0
// 地址：0x800331f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801031f0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800331f0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = bRam802044d8 >> 1 & 0xf;
  if (cRam802044dc != '\x03') {
    iVar3 = uVar2 * 0x1e;
    iVar1 = (*pcRam80207430)(*(undefined2 *)(iVar3 + -0x7fdfbb1c),1,0xff,
                             *(byte *)((uVar2 + 0x7e8) * 2 + -0x7feffffe) & 0xf);
    if (iVar1 == 1) {
      *(byte *)(iVar3 + -0x7fdfbb1a) = *(byte *)(iVar3 + -0x7fdfbb1a) | 1;
    }
    iVar3 = (uVar2 + 0x7e8) * 2;
    *(byte *)(iVar3 + -0x7feffffe) =
         *(byte *)(iVar3 + -0x7feffffe) & 0x8f |
         ((*(byte *)(iVar3 + -0x7feffffe) >> 4 & 7) + 1 & 7) << 4;
    if (((bRam80100fcf & 1) == 0) && (cRam802044dc == '\0')) {
      FUN_800331cc(*(byte *)(iVar3 + -0x7feffffd) & 0xf);
    }
    cRam802044dc = '\x01';
  }
  return;
}
