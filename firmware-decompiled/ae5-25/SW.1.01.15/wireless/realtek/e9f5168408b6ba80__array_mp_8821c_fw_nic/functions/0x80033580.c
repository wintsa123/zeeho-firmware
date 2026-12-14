// 功能：功能未能确认。读取 0x802044d8 的字节，写入 a0+0x10 指向的字节，比较 v1 与 3，调用 0x8010228c。
// 名称：FUN_80033580
// 地址：0x80033580
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103580。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033580(char param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 auStack_28 [2];
  char cStack_26;
  byte bStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined2 uStack_1a;
  undefined4 uStack_18;

  if ((((bRam802044d8 & 0x60) == 0x40) ||
      ((((bRam802044d8 & 0x60) == 0x20 && ((byte)(param_1 - 4U) < 3 || param_1 == '\x01')) ||
       (param_1 == '\x03')))) || ((param_1 == '\x02' || (param_1 == '\t')))) {
    if (param_1 == '\t') {
      bVar2 = bRam802044da >> 4;
    }
    else {
      bVar2 = bRam80100fd2 & 0xf;
    }
    uStack_18 = FUN_8010228c(bVar2,0);
    uVar1 = FUN_8010228c(bVar2,1);
    auStack_28[0] = 0x17;
    uStack_1a = 10;
    bStack_25 = bRam802044d8 >> 1 & 0xf;
    uStack_24 = (undefined1)uStack_18;
    uStack_23 = (undefined1)((uint)uStack_18 >> 8);
    uStack_22 = (undefined1)((uint)uStack_18 >> 0x10);
    uStack_21 = (undefined1)((uint)uStack_18 >> 0x18);
    uStack_20 = (undefined1)uVar1;
    uStack_1d = (undefined1)((uint)uVar1 >> 0x18);
    uStack_1f = (undefined1)((uint)uVar1 >> 8);
    uStack_1e = (undefined1)((uint)uVar1 >> 0x10);
    cStack_26 = param_1;
    (*pcRam802072b8)(auStack_28);
  }
  return;
}
