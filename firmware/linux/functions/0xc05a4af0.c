// 功能：检查光盘介质与格式：读取 TOC 头与曲目条目，识别多会话、XA 与数据/音频混合模式，按需设置块长度并输出格式信息；对不支持多会话的驱动/介质打印提示。
// 名称：sr_cd_check
// 地址：0xc05a4af0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sr_cd_check(int param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined2 uStack_54;
  undefined1 uStack_52;
  byte bStack_4e;
  undefined2 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  iVar8 = *(int *)(param_1 + 0x10);
  if ((*(uint *)(iVar8 + 0x34) & 0x20) != 0) {
    return 0;
  }
  puVar2 = (undefined1 *)__kmalloc(0x200,0x24000c1);
  if (puVar2 == (undefined1 *)0x0) {
    return -0xc;
  }
  __memzero(&uStack_54,0x2c);
  switch(*(undefined4 *)(iVar8 + 0xc)) {
  case 1:
    uStack_4c = 0x400c;
    uStack_54 = CONCAT11(uStack_54._1_1_,0x43);
    uStack_44 = 0xc;
    uStack_34 = 1;
    uStack_38 = 2;
    uStack_30 = 3000;
    puStack_48 = puVar2;
    iVar3 = sr_do_ioctl(iVar8,&uStack_54);
    if (iVar3 == 0) {
      if (CONCAT11(*puVar2,puVar2[1]) < 10) {
        pcVar6 = "Hmm, seems the drive doesn\'t support multisession CD\'s\n";
        iVar7 = iVar3;
        goto LAB_c05a4d4e;
      }
      if (1 < (byte)puVar2[6]) {
        iVar7 = (uint)(byte)puVar2[8] * 0x1000000 + (uint)(byte)puVar2[9] * 0x10000 +
                (uint)(byte)puVar2[0xb] + (uint)(byte)puVar2[10] * 0x100;
        bVar1 = false;
        goto LAB_c05a4b7e;
      }
LAB_c05a4d64:
      bVar1 = false;
      iVar7 = 0;
      goto LAB_c05a4b7e;
    }
    break;
  case 2:
    uStack_52 = 0xb0;
    uStack_54 = 0x3de;
    uStack_44 = 0x16;
    uStack_34 = 1;
    uStack_38 = 2;
    uStack_30 = 3000;
    puStack_48 = puVar2;
    iVar3 = sr_do_ioctl(iVar8,&uStack_54);
    if (iVar3 == 0) {
      if (puVar2[0xe] == '\0' || puVar2[0xe] == -0x50) {
        iVar4 = _bcd2bin(puVar2[0xf]);
        iVar5 = _bcd2bin(puVar2[0x10]);
        iVar7 = _bcd2bin(puVar2[0x11]);
        iVar7 = iVar4 * 0x1194 + iVar5 * 0x4b + iVar7;
        bVar1 = false;
        goto LAB_c05a4b7e;
      }
      pcVar6 = "Hmm, seems the cdrom doesn\'t support multisession CD\'s\n";
      iVar7 = iVar3;
LAB_c05a4d4e:
      bVar1 = true;
      sdev_prefix_printk(&DAT_c074e7f8,*(undefined4 *)(iVar8 + 8),iVar8 + 0x50,pcVar6);
      iVar3 = iVar7;
      goto LAB_c05a4b7e;
    }
    break;
  case 3:
    uStack_44 = 4;
    uStack_54 = 0x3c7;
    uStack_38 = 2;
    uStack_34 = 1;
    uStack_30 = 3000;
    puStack_48 = puVar2;
    iVar3 = sr_do_ioctl(iVar8,&uStack_54);
    if (iVar3 == -0x16) {
      sdev_prefix_printk(&DAT_c074e7f8,*(undefined4 *)(iVar8 + 8),iVar8 + 0x50,
                         "Hmm, seems the drive doesn\'t support multisession CD\'s\n");
      bVar1 = true;
      iVar7 = 0;
      goto LAB_c05a4b7e;
    }
    if (iVar3 == 0) {
      iVar4 = _bcd2bin(puVar2[1]);
      iVar5 = _bcd2bin(puVar2[2]);
      iVar7 = _bcd2bin(puVar2[3]);
      bVar1 = false;
      iVar7 = iVar4 * 0x1194 + iVar5 * 0x4b + iVar7;
      if (iVar7 != 0) {
        iVar7 = iVar7 + -0x96;
      }
      sr_set_blocklength(iVar8,0x800);
      goto LAB_c05a4b7e;
    }
    break;
  case 4:
    uStack_4c = 0x4004;
    uStack_54 = CONCAT11(uStack_54._1_1_,0x43);
    uStack_44 = 4;
    uStack_34 = 1;
    uStack_38 = 2;
    uStack_30 = 3000;
    puStack_48 = puVar2;
    iVar3 = sr_do_ioctl(iVar8,&uStack_54);
    if (iVar3 == 0) {
      if (puVar2[2] == 0) {
        sdev_prefix_printk(&DAT_c0758dc4,*(undefined4 *)(iVar8 + 8),iVar8 + 0x50,
                           "No finished session\n");
        iVar7 = 0;
        bVar1 = false;
        goto LAB_c05a4b7e;
      }
      bStack_4e = puVar2[2] & 0x7f;
      uStack_30 = 3000;
      uStack_54 = CONCAT11(uStack_54._1_1_,0x43);
      uStack_34 = 1;
      uStack_38 = 2;
      uStack_4c = 0x400c;
      uStack_44 = 0xc;
      puStack_48 = puVar2;
      iVar3 = sr_do_ioctl(iVar8,&uStack_54);
      if (iVar3 == 0) {
        iVar7 = (uint)(byte)puVar2[9] * 0x10000 + (uint)(byte)puVar2[10] * 0x100 +
                (uint)(byte)puVar2[0xb] + (uint)(byte)puVar2[8] * 0x1000000;
        bVar1 = false;
        goto LAB_c05a4b7e;
      }
      goto LAB_c05a4d64;
    }
    break;
  default:
    sdev_prefix_printk(&DAT_c0758dc4,*(undefined4 *)(iVar8 + 8),iVar8 + 0x50,
                       "unknown vendor code (%i), not initialized ?\n",*(undefined4 *)(iVar8 + 0xc))
    ;
    bVar1 = true;
    iVar7 = 0;
    iVar3 = 0;
    goto LAB_c05a4b7e;
  }
  iVar7 = 0;
  bVar1 = false;
LAB_c05a4b7e:
  *(int *)(iVar8 + 0x10) = iVar7;
  *(byte *)(iVar8 + 0x14) = *(byte *)(iVar8 + 0x14) & 0xfb;
  iVar7 = sr_disk_status(param_1);
  if (iVar7 != 100) {
    iVar7 = sr_is_xa(iVar8);
    if (iVar7 == 1) {
      *(byte *)(iVar8 + 0x14) = *(byte *)(iVar8 + 0x14) | 4;
    }
  }
  if (*(int *)(*(int *)(iVar8 + 8) + 0x5c) != 0x800) {
    sr_set_blocklength(iVar8,0x800);
  }
  if (bVar1) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x20;
  }
  kfree(puVar2);
  return iVar3;
}
