// 功能：更新基带测试记录，处理 EDR 包型、频率和模式参数，按索引写入 0x62 字节步长的硬件表及相关位域。
// 名称：FUN_0010970c
// 地址：0x10970c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010970c(uint param_1,undefined1 *param_2,int param_3,int param_4)

{
  uint *puVar1;
  char cVar2;
  short *psVar3;
  undefined2 uVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  ushort *puVar12;
  ushort uVar13;
  int iVar14;
  char cVar15;
  byte bVar16;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_30 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  if (*(int *)(param_1 * 4 + _DAT_00109a20) == 0) {
    (**(code **)(_DAT_00109a28 + 0x68))(0,0,0);
  }
  iVar14 = *(int *)(param_1 * 4 + _DAT_00109a20);
  func_0x000841b0("ld_bb_tst_update:%x\n",param_3);
  if (param_3 == 0) {
    cVar15 = param_2[2];
    uVar9 = (uint)(byte)param_2[3];
    uVar8 = (ushort)(byte)param_2[4];
    uVar6 = (ushort)(byte)param_2[5];
    if (uVar8 == 0) {
      *(undefined1 *)(iVar14 + 0x9d) = 0;
      *(undefined1 *)(iVar14 + 0x9c) = *param_2;
    }
    else {
      *(undefined1 *)(iVar14 + 0x9d) = *param_2;
      func_0x000841b0("edr_pkt=%x");
      *(undefined1 *)(iVar14 + 0x9c) = 0;
    }
    *(undefined2 *)(iVar14 + 0x96) = *(undefined2 *)(param_2 + 6);
    puVar1 = _UNK_00109a9c;
    switch(param_2[1]) {
    case 0:
      *_UNK_00109a9c = *_UNK_00109a9c & _UNK_00109aa0;
      *puVar1 = _DAT_00109a84 & *puVar1 | 0x1000;
      if (*_UNK_00109aa4 != '\0') {
        *_UNK_00109a9c = _DAT_00109a90 & *_UNK_00109a9c | 0x8000;
      }
      break;
    case 1:
      func_0x000800f0((uint)*(ushort *)(iVar14 + 0x94) + _DAT_00109ce8,0xf0);
      *_DAT_00109cec = *_DAT_00109cec & _DAT_00109cf0;
      break;
    case 2:
      func_0x000800f0((uint)*(ushort *)(iVar14 + 0x94) + _DAT_00109ce8,0xaa);
      *_DAT_00109cec = *_DAT_00109cec & _DAT_00109cf0;
      break;
    case 3:
      *_UNK_00109a9c = _UNK_00109aa0 & *_UNK_00109a9c | 0x2000;
      *puVar1 = _DAT_00109a84 & *puVar1 | 0x1000;
      if (*_UNK_00109aa4 != '\0') {
        *_UNK_00109a9c = _DAT_00109a90 & *_UNK_00109a9c | 0x8000;
      }
      break;
    case 4:
      func_0x000800f0((uint)*(ushort *)(iVar14 + 0x94) + _DAT_00109ce8,0xff);
      *_DAT_00109cec = *_DAT_00109cec & _DAT_00109cf0;
      break;
    case 5:
      func_0x000800f0((uint)*(ushort *)(iVar14 + 0x94) + _DAT_00109ce8,0);
      *_DAT_00109cec = *_DAT_00109cec & _DAT_00109cf0;
      break;
    case 6:
      func_0x000800f0((uint)*(ushort *)(iVar14 + 0x94) + _DAT_00109ce8,0xf);
      *_DAT_00109cec = *_DAT_00109cec & _DAT_00109cf0;
      break;
    case 7:
      func_0x000800f0((uint)*(ushort *)(iVar14 + 0x94) + _DAT_00109ce8,0x55);
      *_DAT_00109cec = *_DAT_00109cec & _DAT_00109cf0;
      break;
    default:
      func_0x000800f0((uint)*(ushort *)(iVar14 + 0x94) + _DAT_00109ce8,0);
      *_DAT_00109cec = *_DAT_00109cec & _DAT_00109cf0;
    }
    bVar16 = *(char *)(iVar14 + 0x9e) * '\x02' + *(char *)(iVar14 + 0xae);
    puVar10 = (ushort *)(param_1 * 0x62 + _DAT_00109cf4);
    cVar2 = '\x02';
    do {
      iVar5 = (uint)bVar16 * 10;
      puVar12 = (ushort *)(iVar5 + _DAT_00109cf8);
      *puVar12 = *puVar12 & 0xff87 | 8;
      *puVar12 = *puVar10 >> 8 & 7 | *puVar12 & 0xfff8;
      *(ushort *)(_DAT_00109cfc + iVar5) =
           *(ushort *)(_DAT_00109cfc + iVar5) & (ushort)_DAT_00109d00;
      *(undefined2 *)(iVar5 + _DAT_00109d04) = 0;
      puVar12 = (ushort *)(iVar5 + _DAT_00109d08);
      *puVar12 = ((ushort)*(byte *)(iVar14 + 0x9e) * 2 + (bVar16 ^ 1)) * 10 + (short)_DAT_00109d0c |
                 (ushort)_DAT_00109d10;
      *puVar12 = *puVar12 & 0x7fff;
      bVar16 = bVar16 == 0;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    func_0x000d8af0(&uStack_38,param_2 + 8,6);
    uVar4 = 0;
    uVar13 = 2;
  }
  else if (param_3 == 1) {
    uVar9 = (uint)(byte)param_2[2];
    uVar8 = (ushort)(byte)param_2[3];
    uVar6 = (ushort)(byte)param_2[6];
    func_0x000d8af0(&uStack_38,param_2 + 7,6);
    iVar5 = _DAT_00109d14;
    uVar7 = 0;
    do {
      iVar11 = (uVar7 + *(byte *)(iVar5 + 0x1aa) & 3) * 0xe;
      psVar3 = (short *)(iVar11 + _DAT_00109d1c);
      if (*psVar3 == 0) {
        *psVar3 = *(short *)(iVar14 + 0x94);
      }
      puVar10 = (ushort *)(iVar11 + _DAT_00109d18);
      *puVar10 = *puVar10 & 0x7fff;
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar7 != 4);
    cVar15 = '\0';
    uVar4 = (undefined2)_DAT_00109d20;
    uVar13 = 3;
  }
  else {
    (**(code **)(_DAT_00109a28 + 0x68))(0,0,0);
    uVar8 = 0;
    uVar9 = 0;
    cVar15 = '\0';
    uVar6 = 0;
    uVar4 = 0;
    uVar13 = 0;
  }
  if (param_4 != 0) {
    iVar5 = param_1 * 0x62;
    *(ushort *)(iVar5 + _DAT_00109a2c) = *(ushort *)(iVar5 + _DAT_00109a2c) & 0xffe0 | uVar13;
    puVar10 = (ushort *)(iVar5 + _DAT_00109a30);
    *puVar10 = (ushort)_DAT_00109a34 & *puVar10 | 0x100;
    *puVar10 = *puVar10 & 0x7fff;
    *puVar10 = *puVar10 & (ushort)_DAT_00109a38;
    *(ushort *)(_DAT_00109a3c + iVar5) =
         (ushort)*(byte *)(_DAT_00109a40 + 0x2d) | *(ushort *)(_DAT_00109a3c + iVar5) & 0xff00;
    puVar12 = (ushort *)(iVar5 + _DAT_00109a44);
    *puVar12 = 0;
    *(ushort *)(_DAT_00109a48 + iVar5) = *(ushort *)(_DAT_00109a48 + iVar5) & 0x7fff;
    *(undefined2 *)(iVar5 + _DAT_00109a4c) = uVar4;
    *(undefined2 *)(iVar5 + _DAT_00109a50) = 0;
    *(undefined2 *)(iVar5 + _DAT_00109a54) = 0;
    puVar10 = (ushort *)(iVar5 + _DAT_00109a58);
    *puVar10 = 0x101;
    *puVar12 = *puVar12 & 0xffbf | 0x40;
    *puVar10 = *puVar10 & 0xff00 | 1;
    *(ushort *)(iVar5 + _DAT_00109a60) =
         (ushort)*(byte *)(iVar14 + 0x9e) * 0x14 + (short)_DAT_00109a5c;
    *(ushort *)(iVar5 + _DAT_00109a64) =
         *(ushort *)(iVar5 + _DAT_00109a64) & 0x3f | (ushort)_DAT_00109a68;
  }
  func_0x000ba7a4(&uStack_38,&uStack_30);
  iVar14 = param_1 * 0x62;
  *(undefined2 *)(iVar14 + _DAT_00109a6c) = (undefined2)uStack_38;
  *(undefined2 *)(iVar14 + _DAT_00109a70) = uStack_38._2_2_;
  *(undefined2 *)(iVar14 + _DAT_00109a74) = uStack_34;
  *(undefined2 *)(iVar14 + _DAT_00109a78) = (undefined2)uStack_30;
  *(undefined2 *)(iVar14 + _DAT_00109a7c) = uStack_30._2_2_;
  uVar7 = 0;
  if (param_1 < 7) {
    uVar7 = param_1 + 1 & 0xff;
  }
  *(ushort *)(iVar14 + _DAT_00109a64) =
       (byte)uStack_2c & 3 | (ushort)(uVar7 << 2) | (ushort)_DAT_00109a68;
  uVar7 = _DAT_00109a84;
  *_DAT_00109a80 = *_DAT_00109a80 & _DAT_00109a84 | 0x1000;
  puVar10 = (ushort *)(iVar14 + _DAT_00109a30);
  *puVar10 = *puVar10 & (ushort)uVar7 | uVar6 << 0xc;
  if (cVar15 == '\0') {
    puVar12 = (ushort *)(iVar14 + _DAT_00109d24);
    *puVar12 = *puVar12 & 0x7fff;
    if ((int)(uVar9 << 0x1f) < 0) {
      *puVar12 = ((short)(uVar9 >> 1) + 0x28) * 0x100 | (ushort)_DAT_00109d28 & *puVar12;
    }
    else {
      *puVar12 = (ushort)((uVar9 >> 1) << 8) | *puVar12 & (ushort)_DAT_00109d28;
    }
    func_0x000841b0("freq%x\r\n",(uVar9 >> 1) + 0x28);
  }
  else {
    *(ushort *)(iVar14 + _DAT_00109a3c) = *(ushort *)(iVar14 + _DAT_00109a3c) & 0x7fff | 0x8000;
  }
  *puVar10 = *puVar10 & (ushort)_DAT_00109a88 | uVar8 << 0xb;
  *_DAT_00109a8c = _DAT_00109a90 & *_DAT_00109a8c | 0x8000;
  *(undefined2 *)(iVar14 + _DAT_00109a48) = 0;
  *(ushort *)(iVar14 + _DAT_00109a44) = *(ushort *)(iVar14 + _DAT_00109a44) & 0xfff7;
  *puVar10 = (ushort)param_1 | (*puVar10 >> 0xe & 1) << 0xe | (*puVar10 >> 0xb & 1) << 0xb |
             *puVar10 & 0x700 | uVar6 << 0xc;
  return;
}
