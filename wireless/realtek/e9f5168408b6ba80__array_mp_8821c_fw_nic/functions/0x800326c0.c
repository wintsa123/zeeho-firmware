// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_8010b1c8、FUN_8010b100、FUN_8010a7a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_800326c0
// 地址：0x800326c0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801026c0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
/* WARNING: Removing unreachable block (ram,0x801027be) */

void FUN_800326c0(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar4 = *param_1 & 0xf;
  if ((*param_1 & 0xfffffff0) == 0xf0) {
    bRam802044d8 = bRam802044d8 & 0xe0 | (byte)(uVar4 << 1);
    iVar3 = (*pcRam802075ec)(uVar4);
    if (iVar3 == 1) {
      (*pcRam802075e8)(0,0);
      uVar5 = 2;
    }
    else {
      uVar5 = 4;
    }
    (*pcRam802075f0)(uVar5);
  }
  else {
    (*pcRam80207250)(uVar4 * 0x1e + -0x7fdfbb22,param_1 + 1,4);
    iVar3 = (uVar4 + 0x7e8) * 2;
    *(byte *)(iVar3 + -0x7feffffe) = *(byte *)(iVar3 + -0x7feffffe) & 0xf0 | param_1[5] & 0xf;
    bVar1 = param_1[5];
    bVar2 = *(byte *)(iVar3 + -0x7feffffd);
    *(byte *)(iVar3 + -0x7feffffd) = bVar2 & 0xf0 | bVar1 >> 4;
    if (bVar1 >> 4 == 0) {
      *(byte *)(iVar3 + -0x7feffffd) = bVar2 & 0xf0 | 2;
    }
    *(char *)(uVar4 * 0x1e + -0x7fdfbb20) =
         (char)(((uint)*(byte *)(uVar4 * 0x1e + -0x7fdfbb20) << 10) / 1000);
    if ((*param_1 >> 4) - 1 == uVar4) {
      if (((bRam8020453c & 0x7f) != 0) || ((bRam802044d2 & 1) != 0)) {
        (*pcRam802075f0)(5);
        return;
      }
      bRam802044da = bRam802044da & 0xf0 | *param_1 >> 4;
      bVar1 = (param_1[4] >> 6) << 5;
      *puRam8003e338 = 2;
      if ((bRam80204538 & 1) == 0) {
        bRam802044d8 = bRam802044d8 & 0x81 | bVar1 | 0x80;
        bRam802044d9 = bRam802044d9 & 0xe0;
      }
      else {
        bRam802044d8 = bRam802044d8 & 1 | bVar1;
        bRam802044d9 = bRam802044d9 & 0xe0 | 1;
      }
      bRam802044d8 = bRam802044d8 | 1;
      uRam802044dc = 0;
      bRam80100fcf = bRam80100fcf & 0xfe;
      (*pcRam802075f0)(3);
      FUN_8010b1c8(bRam80100fd2 & 0xf);
      FUN_8010b100(bRam80100fd2 & 0xf);
      FUN_8010b100(bRam80100fd4 & 0xf);
    }
  }
  FUN_8010a7a4(uRam80207620);
  FUN_8010a7a4(uRam8020761c);
  FUN_8010a7a4(uRam80207618);
  FUN_8010a7a4(0x801031f1);
  return;
}
