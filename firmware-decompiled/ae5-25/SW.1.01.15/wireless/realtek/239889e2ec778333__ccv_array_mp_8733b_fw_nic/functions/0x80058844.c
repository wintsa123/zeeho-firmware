// 功能：功能未能确认。读写 0x80206bdc 的字节，向 0x80206be1 写入字节，比较 v0 与 240，调用 0x80049b30。
// 名称：FUN_80058844
// 地址：0x80058844
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x8005893a) */

void FUN_80058844(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar2 = *param_1 & 0xf;
  if ((*param_1 & 0xfffffff0) == 0xf0) {
    bRam80206bdc = bRam80206bdc & 0xe1 | (byte)((uVar2 - 1 & 0xf) << 1);
    iVar3 = (*pcRam8020070c)(uVar2);
    if (iVar3 == 1) {
      (*pcRam80200708)(0,0);
      uVar4 = 2;
    }
    else {
      uVar4 = 4;
    }
    (*pcRam80200710)(uVar4);
    bRam80206bdc = bRam80206bdc & 0xfe;
  }
  else {
    iVar3 = uVar2 * 0xc;
    (*pcRam80200178)(iVar3 + -0x7fdf941c,param_1 + 1,5);
    if (*(byte *)(iVar3 + -0x7fdf9418) >> 4 == 0) {
      *(byte *)(iVar3 + -0x7fdf9418) = *(byte *)(iVar3 + -0x7fdf9418) & 0xf | 0x20;
    }
    *(char *)(uVar2 * 0xc + -0x7fdf941a) =
         (char)(((uint)*(byte *)(uVar2 * 0xc + -0x7fdf941a) << 10) / 1000);
    if ((*param_1 >> 4) - 1 == uVar2) {
      if ((uRam802051ce & 0x7f01) != 0) {
        (*pcRam80200710)(5);
        return;
      }
      bRam80206bde = bRam80206bde & 0xf0 | *param_1 >> 4;
      bVar1 = (bRam80206be7 >> 6) << 5;
      *puRam80201448 = 2;
      if ((bRam802051c8 & 1) == 0) {
        bRam80206bdc = bRam80206bdc & 0x81 | bVar1 | 0x80;
        bRam80206bdd = bRam80206bdd & 0xe0;
      }
      else {
        bRam80206bdc = bRam80206bdc & 1 | bVar1;
        bRam80206bdd = bRam80206bdd & 0xe0 | 1;
      }
      bRam80206bdc = bRam80206bdc | 1;
      uRam80206be0 = 0;
      bRam80206be1 = bRam80206be1 & 0xdf;
      (*pcRam80200174)(0x80206d04,0,0x78);
      (*pcRam80200710)(3);
      (*pcRam802001c8)(bRam80206be8 & 0xf);
      (*pcRam802001f0)(bRam80206be8 & 0xf);
      (*pcRam802001f0)(bRam80206bf4 & 0xf);
      (*pcRam802001e8)(bRam80206be8 & 0xf);
      (*pcRam802001e8)(bRam80206bf4 & 0xf);
    }
  }
  FUN_80049b30(uRam8020072c);
  FUN_80049b30(0x800584b1);
  FUN_80049b30(uRam80200728);
  FUN_80049b30(uRam80200720);
  return;
}
