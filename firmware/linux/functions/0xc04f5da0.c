// 功能：读取 checkpoint 数据流：缓冲耗尽时调用 yaffs2_checkpt_find_block 并读入下一个 checkpoint chunk，校验魔数、序号、校验和与尾标记，逐字节返回数据并累计校验和。
// 名称：yaffs2_checkpt_rd
// 地址：0xc04f5da0
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs2_checkpt_rd(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [8];
  int iStack_60;
  uint uStack_58;
  int iStack_48;

  iVar5 = 0;
  if (*(int *)(param_1 + 0x110) != 0) {
    if (*(int *)(param_1 + 0x114) == 0) {
      iVar5 = 0;
      if (0 < param_3) {
        iVar3 = *(int *)(param_1 + 0x10c);
        pbVar6 = (byte *)(param_2 + -1);
        do {
          if ((iVar3 < 0) || (*(int *)(param_1 + 0xc0) <= iVar3)) {
            iVar3 = *(int *)(param_1 + 0x120);
            if (iVar3 < 0) {
              yaffs2_checkpt_find_block(param_1);
              iVar3 = *(int *)(param_1 + 0x120);
              iVar2 = 0;
              *(undefined4 *)(param_1 + 0x11c) = 0;
              if (iVar3 < 0) {
                return iVar5;
              }
            }
            else {
              iVar2 = *(int *)(param_1 + 0x11c);
            }
            *(int *)(param_1 + 0xe38) = *(int *)(param_1 + 0xe38) + 1;
            (**(code **)(param_1 + 0xa0))
                      (param_1,(*(int *)(param_1 + 0xc) * iVar3 + iVar2) - *(int *)(param_1 + 0x100)
                       ,*(undefined4 *)(param_1 + 0x110),auStack_68);
            if (iStack_60 != *(int *)(param_1 + 0x104) + 1) {
              return iVar5;
            }
            if (2 < uStack_58) {
              return iVar5;
            }
            if (iStack_48 != 0x21) {
              return iVar5;
            }
            piVar4 = *(int **)(param_1 + 0x110);
            iStack_78 = *piVar4;
            iStack_74 = piVar4[1];
            iStack_70 = piVar4[2];
            iStack_6c = piVar4[3];
            if (*(int *)(param_1 + 0xf0) != 0) {
              yaffs2_do_endian_hdr_part_0(&iStack_78);
            }
            *(undefined4 *)(param_1 + 0x10c) = 0x10;
            if (iStack_78 != 8) {
              return iVar5;
            }
            if (iStack_74 != *(int *)(param_1 + 0x104)) {
              return iVar5;
            }
            if (iStack_70 != *(int *)(param_1 + 0x130)) {
              return iVar5;
            }
            if (iStack_6c != *(int *)(param_1 + 0x134)) {
              return iVar5;
            }
            iVar2 = *(int *)(param_1 + 0x11c) + 1;
            *(int *)(param_1 + 0x11c) = iVar2;
            iVar3 = 0x10;
            *(int *)(param_1 + 0x104) = iStack_74 + 1;
            if (*(int *)(param_1 + 0xc) <= iVar2) {
              *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
            }
          }
          iVar5 = iVar5 + 1;
          bVar1 = *(byte *)(*(int *)(param_1 + 0x110) + iVar3);
          pbVar6 = pbVar6 + 1;
          *pbVar6 = bVar1;
          *(uint *)(param_1 + 0x130) = (uint)bVar1 + *(int *)(param_1 + 0x130);
          iVar3 = *(int *)(param_1 + 0x10c) + 1;
          bVar1 = *pbVar6;
          *(int *)(param_1 + 0x10c) = iVar3;
          *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
          *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) ^ (uint)bVar1;
          if (param_3 == iVar5) {
            return iVar5;
          }
        } while( true );
      }
    }
    else {
      iVar5 = -1;
    }
  }
  return iVar5;
}
