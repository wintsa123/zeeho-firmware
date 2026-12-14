// 功能：功能未能确认。向 0x80202cbe 写入字节，向 0x80202d72 写入半字，比较 s1 与 128，调用 0x801052cc。
// 名称：FUN_80033f48
// 地址：0x80033f48
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103f48。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033f48(void)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined2 uStack_c0;
  undefined1 auStack_bc [84];
  undefined1 auStack_68 [92];

  FUN_801052cc(auStack_bc,0x8003df70,0x54);
  FUN_801052cc(auStack_68,0x8003df1c,0x54);
  uVar3 = 0;
  uStack_c8 = uRam8003df10;
  uStack_c4 = uRam8003df14;
  uStack_c0 = uRam8003df18;
  do {
    iVar1 = uVar3 * 0x52;
    *(undefined1 *)(iVar1 + -0x7fdffd98) = 0x3f;
    *(undefined1 *)(iVar1 + -0x7fdffd94) = 9;
    *(undefined1 *)(iVar1 + -0x7fdffd73) = 0xc0;
    *(byte *)(iVar1 + -0x7fdffd71) = *(byte *)(iVar1 + -0x7fdffd71) & 0x9f;
    *(byte *)(iVar1 + -0x7fdffd72) = *(byte *)(iVar1 + -0x7fdffd72) & 0xbf | 4;
    *(byte *)(iVar1 + -0x7fdffd78) = *(byte *)(iVar1 + -0x7fdffd78) & 0xf8;
    *(undefined1 *)(iVar1 + -0x7fdffd90) = 0xff;
    *(byte *)(iVar1 + -0x7fdffd63) = *(byte *)(iVar1 + -0x7fdffd63) & 0x9d;
    *(undefined1 *)(iVar1 + -0x7fdffd91) = 0x3f;
    *(undefined1 *)(iVar1 + -0x7fdffd97) = 0;
    *(undefined1 *)(iVar1 + -0x7fdffd95) = 0;
    *(undefined1 *)(iVar1 + -0x7fdffd64) = 0;
    *(undefined1 *)(iVar1 + -0x7fdffd77) = 0;
    *(undefined2 *)(iVar1 + -0x7fdffd6c) = 0;
    *(undefined1 *)(iVar1 + -0x7fdffd8f) = 0;
    *(undefined1 *)(iVar1 + -0x7fdffd56) = 0;
    *(byte *)(iVar1 + -0x7fdffd57) = *(byte *)(iVar1 + -0x7fdffd57) & 0x80;
    (*pcRam8020724c)(iVar1 + -0x7fdffd53,0xff,2);
    uVar3 = uVar3 + 1 & 0xff;
    (*pcRam8020724c)(iVar1 + -0x7fdffd51,0,2);
  } while (uVar3 != 0x80);
  uRam80202cbe = 0;
  (*pcRam80207548)();
  (*pcRam80207554)();
  *puRam8003e5c0 = 0x32;
  *pcRam8003e5c8 = *pcRam8003e5c4 + -1;
  (*pcRam80207250)(0x80202c10,auStack_68,0x54);
  (*pcRam80207250)(0x80202c64,auStack_bc,0x54);
  (*pcRam80207250)(0x80202e1a,&uStack_c8,10);
  puVar2 = (undefined2 *)0x80202cca;
  do {
    *puVar2 = 10;
    puVar2[0x54] = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined2 *)0x80202d72);
  return;
}
