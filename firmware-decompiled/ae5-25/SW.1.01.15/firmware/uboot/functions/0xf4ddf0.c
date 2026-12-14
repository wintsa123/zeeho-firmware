// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、FUN_00f4a594、FUN_00f19ce4、s，使用字符串 "yaffs: AddrToChunk of offset %lld gives chunk…"，并访问全局量 LAB_00f4de14，根据条件分支处理。
// 名称：FUN_00f4ddf0
// 地址：0xf4ddf0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f4ddf0(byte *param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *****pppppuVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *****pppppuVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 *****pppppuVar18;
  undefined4 *****pppppuVar19;
  uint local_40;
  int iStack_3c;
  uint local_34;
  undefined4 *****local_28;
  undefined4 *****local_24;

  iVar11 = *(int *)(param_1 + 8);
  uVar12 = 0;
  local_34 = 0;
  iVar13 = param_2;
  local_40 = param_3;
  iStack_3c = param_4;
LAB_00f4de14:
  do {
    uVar1 = uVar12;
    if ((int)uVar12 >= 0) {
      uVar1 = param_5;
    }
    if (uVar1 == 0 || ((int)uVar12 < 0 || (int)param_5 < 0)) {
      iVar11 = *(int *)(param_1 + 0x6c);
      uVar12 = param_3 + local_34;
      iVar13 = param_4 + ((int)local_34 >> 0x1f) + (uint)CARRY4(param_3,local_34);
      if ((int)(iVar11 - (iVar13 + (uint)(*(uint *)(param_1 + 0x68) < uVar12))) < 0 !=
          (SBORROW4(iVar11,iVar13) !=
          SBORROW4(iVar11 - iVar13,(uint)(*(uint *)(param_1 + 0x68) < uVar12)))) {
        *(uint *)(param_1 + 0x68) = uVar12;
        *(int *)(param_1 + 0x6c) = iVar13;
      }
      *param_1 = *param_1 | 0x40;
      return local_34;
    }
    pppppuVar18 = &local_28;
    pppppuVar19 = &local_24;
    FUN_00f4a594(iVar11,param_2,local_40,iStack_3c,pppppuVar18,pppppuVar19);
    if ((((longlong)(int)local_28 * (longlong)(int)*(undefined4 ******)(iVar11 + 0xa4) +
          ZEXT48(local_24) != CONCAT44(iStack_3c,local_40)) ||
        (*(undefined4 ******)(iVar11 + 0xa4) <= local_24)) && ((_DAT_00f999e0 & 0x40000000) != 0)) {
      pppppuVar18 = local_28;
      pppppuVar19 = local_24;
      FUN_00f19ce4("yaffs: AddrToChunk of offset %lld gives chunk %d start %d\n",local_24,local_40,
                   iStack_3c,local_28,local_24);
    }
    uVar1 = *(uint *)(iVar11 + 0xa4);
    uVar14 = param_5 + (int)local_24;
    pppppuVar4 = (undefined4 *****)((int)local_28 + 1);
    uVar16 = CONCAT44(pppppuVar4,uVar1);
    pppppuVar10 = local_24;
    if (uVar14 < uVar1) {
      uVar9 = (uint)((longlong)(int)local_28 * (longlong)(int)uVar1);
      pppppuVar10 = (undefined4 *****)
                    ((ulonglong)((longlong)(int)local_28 * (longlong)(int)uVar1) >> 0x20);
      uVar6 = *(uint *)(param_1 + 0x68);
      iVar7 = *(int *)(param_1 + 0x6c);
      if ((int)(iVar7 - ((int)pppppuVar10 + (uint)(uVar6 < uVar9))) < 0 ==
          (SBORROW4(iVar7,(int)pppppuVar10) !=
          SBORROW4(iVar7 - (int)pppppuVar10,(uint)(uVar6 < uVar9)))) {
        uVar6 = uVar6 - uVar9;
        uVar9 = uVar1;
        if (uVar6 <= uVar1) goto LAB_00f4dee0;
      }
      else {
        uVar6 = 0;
LAB_00f4dee0:
        uVar9 = uVar6;
      }
      if (uVar9 < uVar14) {
        uVar9 = uVar14;
      }
      local_28 = pppppuVar4;
      if (((int)uVar9 < 0) || ((int)uVar1 < (int)uVar9)) {
        FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_guts.c",0xdf2,
                     "yaffs_do_file_wr",pppppuVar18,pppppuVar19);
        uVar16 = FUN_00f58db0(&LAB_00f5e6e8_1);
        pppppuVar4 = local_28;
        goto LAB_00f4df18;
      }
      uVar1 = param_5;
    }
    else {
LAB_00f4df18:
      local_28 = pppppuVar4;
      uVar9 = (uint)uVar16;
      uVar1 = uVar9 - (int)pppppuVar10;
    }
    if ((uVar1 != (uint)uVar16) || (*(int *)(iVar11 + 4) != 0)) {
      if (*(int *)(iVar11 + 0x20) < 1) {
        iVar7 = FUN_00f4a5e4(iVar11);
        FUN_00f4ad10(param_1,local_28,iVar7);
        FUN_00f083a8(iVar7 + (int)local_24,iVar13,uVar1);
        uVar3 = FUN_00f4d834(param_1,local_28,iVar7,uVar9,0);
        FUN_00f4a674(iVar11,iVar7);
        uVar16 = CONCAT44(extraout_r1,uVar3);
        goto LAB_00f4e03c;
      }
      puVar2 = (undefined4 *)FUN_00f4a014(param_1);
      if (puVar2 == (undefined4 *)0x0) {
        uVar16 = FUN_00f4a830(iVar11,1);
        param_2 = (int)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 == 0) {
LAB_00f4e0b8:
          uVar12 = 0xffffffff;
          goto LAB_00f4de14;
        }
        puVar2 = (undefined4 *)FUN_00f4daec(iVar11);
        *puVar2 = param_1;
        puVar2[1] = local_28;
        puVar2[3] = 0;
        puVar2[5] = 0;
        FUN_00f4ad10(param_1,local_28,puVar2[6]);
      }
      else if (puVar2[3] == 0) {
        uVar16 = FUN_00f4a830(iVar11,1);
        param_2 = (int)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 == 0) goto LAB_00f4e0b8;
      }
      iVar7 = *(int *)(iVar11 + 0x20);
      if (0 < iVar7) {
        if (100000000 < *(uint *)(iVar11 + 0xd94)) {
          for (iVar8 = 1; iVar8 != iVar7; iVar8 = iVar8 + 1) {
            *(undefined4 *)(iVar8 * 0x1c + *(int *)(iVar11 + 0xd90) + 8) = 0;
          }
          *(undefined4 *)(iVar11 + 0xd94) = 0;
        }
        iVar7 = *(int *)(iVar11 + 0xd94) + 1;
        *(int *)(iVar11 + 0xd94) = iVar7;
        puVar2[2] = iVar7;
        puVar2[3] = 1;
      }
      puVar2[5] = 1;
      FUN_00f083a8(puVar2[6] + (int)local_24,iVar13,uVar1);
      uVar16 = CONCAT44(extraout_r1_00,uVar12);
      puVar2[5] = 0;
      puVar2[4] = uVar9;
      if (param_6 != 0) {
        uVar16 = FUN_00f4d834(*puVar2,puVar2[1],puVar2[6],uVar9,1);
        puVar2[3] = 0;
        goto LAB_00f4e03c;
      }
      goto LAB_00f4e044;
    }
    uVar3 = FUN_00f4d834(param_1,(int)((ulonglong)uVar16 >> 0x20),iVar13,uVar1,0);
    uVar16 = CONCAT44(local_28,uVar3);
    if (0 < *(int *)(*(int *)(param_1 + 8) + 0x20)) {
      uVar17 = FUN_00f4a014(param_1);
      uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar16 = CONCAT44(uVar5,uVar3);
      if ((undefined4 *)uVar17 != (undefined4 *)0x0) {
        *(undefined4 *)uVar17 = 0;
        uVar16 = CONCAT44(uVar5,uVar3);
      }
    }
LAB_00f4e03c:
    param_2 = (int)((ulonglong)uVar16 >> 0x20);
    uVar12 = (uint)uVar16;
    if (-1 < (int)uVar12) {
LAB_00f4e044:
      param_2 = (int)((ulonglong)uVar16 >> 0x20);
      uVar12 = (uint)uVar16;
      param_5 = param_5 - uVar1;
      bVar15 = CARRY4(local_40,uVar1);
      local_40 = local_40 + uVar1;
      iStack_3c = iStack_3c + ((int)uVar1 >> 0x1f) + (uint)bVar15;
      local_34 = local_34 + uVar1;
      iVar13 = iVar13 + uVar1;
    }
  } while( true );
}
