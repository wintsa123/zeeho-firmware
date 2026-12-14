// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801087b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80033650
// 地址：0x80033650
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103650。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033650(byte param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  uVar3 = bRam802044d8 >> 1 & 0xf;
  if ((((bRam802044d8 & 1) != 0) && (cRam802044dc == '\x01')) &&
     ((*(byte *)((uVar3 + 0x7e8) * 2 + -0x7feffffe) & 0xf) == param_1)) {
    bVar1 = *(byte *)(uVar3 * 0x1e + -0x7fdfbb1a);
    if ((bVar1 & 1) != 0) {
      *(byte *)(uVar3 * 0x1e + -0x7fdfbb1a) = bVar1 & 0xfe;
      iVar2 = FUN_801087b0(param_1,1);
      if (iVar2 != 0) {
        (*pcRam802075e8)(2,uVar3);
        cRam802044dc = '\x02';
      }
    }
  }
  return;
}
