// 功能：解析长文件名目录项：校验序号与校验和，按 UTF-16 依次拼接 LFN 字符到缓冲，读取下一个目录项，处理损坏/跨目录。
// 名称：fat_parse_long
// 地址：0xc04d6bcc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fat_parse_long(int param_1,uint *param_2,int *param_3,int *param_4,int *param_5,undefined1 *param_6)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;

  if (*param_5 == 0) {
    iVar5 = kmem_cache_alloc(DAT_c08009b8,0x24000c0);
    *param_5 = iVar5;
    if (iVar5 == 0) {
      if (*param_3 != 0) {
        __brelse();
      }
      return 0xfffffff4;
    }
  }
  pbVar3 = (byte *)*param_4;
  uVar4 = (uint)*pbVar3;
  do {
    if (-1 < (int)(uVar4 << 0x19)) {
      return 1;
    }
    uVar7 = (uVar4 & 0xbf) - 1 & 0xff;
    if (0x13 < uVar7) {
      return 1;
    }
    iVar5 = (short)uVar7 * 0x1a;
    *param_6 = (char)(uVar4 & 0xbf);
    bVar1 = pbVar3[0xd];
    do {
      iVar2 = *param_5 + iVar5;
      uVar8 = *(undefined4 *)(pbVar3 + 5);
      *(undefined4 *)(*param_5 + iVar5) = *(undefined4 *)(pbVar3 + 1);
      *(undefined4 *)(iVar2 + 4) = uVar8;
      *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(pbVar3 + 9);
      uVar6 = *(undefined4 *)(pbVar3 + 0x12);
      iVar2 = *param_5 + iVar5 + 10;
      uVar8 = *(undefined4 *)(pbVar3 + 0x16);
      *(undefined4 *)(*param_5 + iVar5 + 10) = *(undefined4 *)(pbVar3 + 0xe);
      *(undefined4 *)(iVar2 + 4) = uVar6;
      *(undefined4 *)(iVar2 + 8) = uVar8;
      *(undefined4 *)(*param_5 + iVar5 + 0x16) = *(undefined4 *)(pbVar3 + 0x1c);
      uVar4 = (uint)*pbVar3;
      bVar9 = (int)(uVar4 << 0x19) < 0;
      if (bVar9) {
        pbVar3 = (byte *)0x0;
        uVar4 = *param_5 + iVar5;
      }
      if (bVar9) {
        *(short *)(uVar4 + 0x1a) = (short)pbVar3;
      }
      if (((*param_3 == 0) || (*param_4 == 0)) ||
         (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 600) + 0x88) + -1 <=
          *param_4 - *(int *)(*param_3 + 0x1c) >> 5)) {
        iVar2 = fat__get_entry(param_1,param_2,param_3,param_4);
        if (iVar2 < 0) {
          return 3;
        }
        pbVar3 = (byte *)*param_4;
      }
      else {
        uVar4 = *param_2;
        *param_2 = uVar4 + 0x20;
        param_2[1] = param_2[1] + (uint)(0xffffffdf < uVar4);
        pbVar3 = (byte *)(*param_4 + 0x20);
        *param_4 = (int)pbVar3;
      }
      if (uVar7 == 0) {
        uVar4 = (uint)*pbVar3;
        if (uVar4 == 0xe5) {
          return 1;
        }
        if (pbVar3[0xb] != 0xf) {
          if (uVar4 == 0) {
            return 1;
          }
          if ((int)((uint)pbVar3[0xb] << 0x1c) < 0) {
            return 1;
          }
          uVar4 = (uint)pbVar3[1] + (uint)(*pbVar3 >> 1) + uVar4 * 0x80;
          uVar4 = ((uVar4 & 0xff) >> 1) + (uint)pbVar3[2] + uVar4 * 0x80;
          uVar4 = ((uVar4 & 0xff) >> 1) + (uint)pbVar3[3] + uVar4 * 0x80;
          uVar4 = ((uVar4 & 0xff) >> 1) + (uint)pbVar3[4] + uVar4 * 0x80;
          uVar4 = ((uVar4 & 0xff) >> 1) + (uint)pbVar3[5] + uVar4 * 0x80;
          uVar4 = ((uVar4 & 0xff) >> 1) + (uint)pbVar3[6] + uVar4 * 0x80;
          uVar4 = ((uVar4 & 0xff) >> 1) + (uint)pbVar3[7] + uVar4 * 0x80;
          uVar4 = ((uVar4 & 0xff) >> 1) + (uint)pbVar3[8] + uVar4 * 0x80;
          uVar4 = ((uVar4 & 0xff) >> 1) + (uint)pbVar3[9] + uVar4 * 0x80;
          if ((uint)bVar1 == (((uVar4 & 0xff) >> 1) + (uint)pbVar3[10] + uVar4 * 0x80 & 0xff)) {
            return 0;
          }
          *param_6 = 0;
          return 0;
        }
        break;
      }
      if (pbVar3[0xb] != 0xf) {
        return 2;
      }
      uVar4 = (uint)*pbVar3;
      if ((uVar4 & 0xffffffbf) != uVar7) break;
      iVar5 = iVar5 + -0x1a;
      uVar7 = uVar7 - 1;
    } while ((uint)pbVar3[0xd] == (uint)bVar1);
  } while( true );
}
