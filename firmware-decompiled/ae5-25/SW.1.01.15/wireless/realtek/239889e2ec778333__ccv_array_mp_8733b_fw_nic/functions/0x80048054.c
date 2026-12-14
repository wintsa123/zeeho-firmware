// 功能：功能未能确认。读取 0x80200580 的字，写入 v1+0x13 指向的字节，比较 a0 与 8，调用 0x80047f88。
// 名称：FUN_80048054
// 地址：0x80048054
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048054(byte *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_38 [2];
  byte bStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined2 uStack_2a;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  uStack_28 = *param_1 & 0x1f;
  uStack_1c = (uint)param_1[2];
  uVar2 = (uint)param_1[3];
  uStack_24 = (uint)param_1[4];
  if (uStack_28 < 8) {
    iVar3 = uStack_28 * 2;
    if ((uStack_24 != 0) || (uVar2 != 0)) {
      uStack_18 = uVar2;
      uStack_14 = (uint)param_1[1];
      FUN_80047f88(iVar3,uVar2,(uint)param_1[1]);
      iStack_20 = iVar3 + 1;
      uStack_1c = uStack_1c & 0xff;
      uStack_24 = uStack_24 & 0xff;
      FUN_80047f88(iStack_20,uStack_24,uStack_1c);
      (*pcRam80200580)(iVar3,uStack_18,uStack_14,1);
      (*pcRam80200580)(iStack_20,uStack_24,uStack_1c,2);
    }
    uVar1 = FUN_8004b060(iVar3);
    uStack_35 = (undefined1)uVar1;
    uStack_34 = (undefined1)((ushort)uVar1 >> 8);
    uStack_33 = *(undefined1 *)(iVar3 + -0x7fdf9482);
    uStack_32 = *(undefined1 *)(iVar3 + -0x7fdf9481);
    uStack_31 = *(undefined1 *)(iVar3 + -0x7fdf9472);
    uStack_30 = *(undefined1 *)(iVar3 + -0x7fdf9471);
  }
  auStack_38[0] = 0x21;
  uStack_2a = 7;
  bStack_36 = bStack_36 & 0xe0 | (byte)uStack_28;
  (*pcRam80200520)(auStack_38);
  return;
}
