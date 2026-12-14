// 功能：推进阶段计数，到达阈值后按配置位加载暂存参数，更新四位表索引并对回调结果作回退处理。
// 名称：FUN_80032bc0
// 地址：0x80032bc0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102bc0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032bc0(void)

{
  int iVar1;
  byte bVar2;

  if (((char)bRam802044d8 < '\0') && (bRam802044db = bRam802044db + 1, bRam8020453a <= bRam802044db)
     ) {
    if (((*(byte *)((bRam802044d8 >> 1 & 0xf) * 0x1e + -0x7fdfbb1f) >> 3 & 1) != 0) &&
       (cRam802044dc == '\x03')) {
      cRam802044dc = '\0';
    }
    if ((bRam80100fc9 & 1) != 0) {
      bRam80100fc9 = bRam80100fc9 & 0xfe;
      bRam80204539 = bRam80100fca;
      bRam8020453a = bRam80100fcd;
      uRam802044e0 = uRam80100fcb;
      uRam802044fe = uRam80100fcc;
    }
    if ((bRam802044d8 & 0x1e) != 0) {
      bVar2 = (bRam802044da & 0xf) - 1 & 0xf;
      bRam802044d8 = bRam802044d8 & 0xe1 | bVar2 << 1;
      (*pcRam802075e8)(2,bVar2);
      iVar1 = (*pcRam80207608)();
      if (iVar1 == 0) {
        (*pcRam802075f0)(6);
      }
      bRam802044d8 = bRam802044d8 & 0xe1;
    }
    (*pcRam802075f4)((uint)bRam80204539 -
                     (*(byte *)(((bRam802044d8 >> 1 & 0xf) + 0x7e8) * 2 + -0x7feffffd) & 0xf));
    bRam802044db = 0;
    bRam80100fce = bRam80100fce & 0x8f;
  }
  return;
}
