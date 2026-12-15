// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010a7f0、FUN_800331cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80033370
// 地址：0x80033370
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103370。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033370(short param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;

  uVar2 = bRam802044d8 >> 1 & 0xf;
  bVar1 = *(byte *)(uVar2 * 0x1e + -0x7fdfbb1f);
  bVar4 = bVar1 & 7;
  if (bVar4 != 1) {
    if (((bVar1 & 7) == 0) || (bVar4 == 2)) {
      bVar1 = *(byte *)(uVar2 * 0x1e + -0x7fdfbb1f) >> 5;
      bVar4 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        iVar3 = (uVar2 + 0x7e8) * 2;
        *(byte *)(iVar3 + -0x7feffffe) = *(byte *)(iVar3 + -0x7feffffe) & 0x8f;
        FUN_8010a7f0(0x801031f1,bVar4,param_1,1,bVar4);
        return;
      }
    }
    else if (bVar4 != 3) {
      return;
    }
  }
  uRam802044dc = 2;
  FUN_800331cc(param_1 + (*(byte *)((uVar2 + 0x7e8) * 2 + -0x7feffffd) & 0xf) & 0xff);
  return;
}
