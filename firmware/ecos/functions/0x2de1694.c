// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046、FUN_ram_02ddfc6e、FUN_ram_02de15c6、FUN_ram_02de15ea、FUN_ram_02e6a3fa，使用字符串 "WM/Picture"，并访问全局量 LAB_ram_02de16d2，根据条件分支处理。
// 名称：FUN_ram_02de1694
// 地址：0x2de1694
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de1694(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  short *psVar10;
  short *psVar11;
  ushort *puVar12;
  int unaff_gp;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  iVar5 = 0;
  local_3c = 0x730049;
  uStack_38 = 0x420056;
  uStack_34 = 0x52;
  *(undefined4 *)(unaff_gp + -0x1def4) = param_2;
  uVar8 = 0;
  puVar9 = (ushort *)0x0;
LAB_ram_02de16d2:
  if (*(uint *)(param_1 + 0x478) <= uVar8) {
    return 0;
  }
  if (0x17 < iVar5) goto LAB_ram_02de1728;
LAB_ram_02de16e0:
  do {
    do {
      uVar4 = *(int *)(param_1 + 0x470) + uVar8;
      uVar7 = uVar4 & 0x1f;
      pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def4) + 4);
      iVar5 = (*pcVar6)(param_3,uVar4,uVar4 - uVar7,
                        ((uint)(uVar4 < uVar8) + *(int *)(param_1 + 0x474)) -
                        (uint)(uVar4 < uVar4 - uVar7),0,pcVar6);
      if (iVar5 < 0) {
        return 0xffffffca;
      }
      iVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                        (param_3,param_4,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def4));
      if (iVar5 < 1) {
        return 0xffffffd6;
      }
      puVar9 = (ushort *)(param_4 + uVar7);
      iVar5 = iVar5 - uVar7;
LAB_ram_02de1728:
      uVar4 = (uint)*puVar9;
      uVar7 = (-2 - uVar4) + iVar5;
    } while (uVar7 < 4);
    puVar12 = puVar9 + 1;
    if ((uVar4 == 0xc) && (iVar5 = FUN_ram_02e6c046(puVar12,&local_3c,0xc), iVar5 == 0)) {
      if (uVar7 < 8) goto LAB_ram_02de16e0;
      if (*(int *)(puVar9 + 9) == 0) {
        uVar3 = *(uint *)(param_1 + 0x4c) & 0xfffffeff;
      }
      else {
        if (*(int *)(puVar9 + 9) != 1) goto LAB_ram_02de178e;
        uVar3 = *(uint *)(param_1 + 0x4c) | 0x100;
      }
      *(uint *)(param_1 + 0x4c) = uVar3;
    }
LAB_ram_02de178e:
    psVar11 = (short *)((int)puVar12 + uVar4);
    psVar10 = psVar11 + 2;
    sVar1 = *psVar11;
    uVar2 = psVar11[1];
    if (((uVar4 != 0x16) || (iVar5 = FUN_ram_02e6c046(puVar12,L"WM/Picture",0x16), iVar5 != 0)) ||
       (uVar3 = *(int *)(param_1 + 0x470) + uVar8 + 0x1c,
       iVar5 = FUN_ram_02ddfc6e(param_1,psVar10,uVar7,*(int *)(param_1 + 0x474),uVar3,
                                (uint)(uVar3 < uVar8 + 0x1c) + *(int *)(param_1 + 0x474),uVar2),
       iVar5 != -0x36)) break;
  } while( true );
  iVar5 = FUN_ram_02de15c6(puVar12,uVar4,"WM/AlbumTitle");
  if (((iVar5 == 0) || (iVar5 = FUN_ram_02de15c6(puVar12,uVar4,"WM/ORIGINALALBUMTITLE"), iVar5 == 0)
      ) || (iVar5 = FUN_ram_02de15c6(puVar12,uVar4,"WM/ALBUMTITLE"), iVar5 == 0)) {
    iVar5 = *(int *)(param_1 + 0xabc) + 0x711;
  }
  else {
    iVar5 = FUN_ram_02de15c6(puVar12,uVar4,"WM/YEAR");
    if ((iVar5 == 0) || (iVar5 = FUN_ram_02de15c6(puVar12,uVar4,"WM/Year"), iVar5 == 0)) {
      iVar5 = *(int *)(param_1 + 0xabc) + 0x911;
    }
    else {
      iVar5 = FUN_ram_02de15c6(puVar12,uVar4,"WM/GENRE");
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0xabc) + 0x811;
      }
      else {
        iVar5 = FUN_ram_02de15c6(puVar12,uVar4,"WM/ORIGINALARTIST");
        if (((iVar5 != 0) && (iVar5 = FUN_ram_02de15c6(puVar12,uVar4,"WM/ARTIST"), iVar5 != 0)) &&
           (iVar5 = FUN_ram_02de15c6(puVar12,uVar4,"WM/Artist"), iVar5 != 0)) goto LAB_ram_02de190c;
        iVar5 = *(int *)(param_1 + 0xabc) + 0x611;
      }
    }
  }
  if (iVar5 != 0) {
    if (sVar1 == 0) {
      if (3 < uVar2) {
        FUN_ram_02de15ea(iVar5,psVar10);
      }
    }
    else if ((sVar1 == 3) && (uVar2 == 4)) {
      FUN_ram_02e6a3fa(iVar5,"%u",
                       (uint)*(byte *)((int)psVar11 + 5) << 0x10 |
                       (uint)*(byte *)(psVar11 + 2) << 0x18 | (uint)*(byte *)((int)psVar11 + 7) |
                       (uint)*(byte *)(psVar11 + 3) << 8);
    }
  }
LAB_ram_02de190c:
  uVar3 = (uint)uVar2;
  puVar9 = (ushort *)((int)psVar10 + uVar3);
  uVar8 = uVar8 + uVar4 + uVar3 + 6;
  iVar5 = (-4 - uVar3) + uVar7;
  goto LAB_ram_02de16d2;
}
