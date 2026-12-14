// 功能：处理 cmp 命令，按字节、半字或整字比较两个区间，报告首个差异或已匹配数量。
// 名称：FUN_00f0fdc8
// 地址：0xf0fdc8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0fdc8(uint cmd,uint flag,uint argc,uint argv)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;

  if (argc == 4) {
    iVar3 = FUN_00f0abf4(*(undefined4 *)argv,4);
    piVar1 = DAT_00f0ff24;
    if (iVar3 < 0) {
      iVar2 = 1;
    }
    else {
      if (iVar3 == 8) {
        uVar6 = DAT_00f0ff1c;
      }
      else if (iVar3 == 4) {
        uVar6 = DAT_00f0ff20;
      }
      else {
        uVar6 = DAT_00f0ff18;
        if (iVar3 == 2) {
          uVar6 = DAT_00f0ff14;
        }
      }
      iVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0x10);
      puVar8 = (uint *)(iVar2 + *piVar1);
      iVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
      puVar9 = (uint *)(iVar2 + *piVar1);
      iVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
      puVar5 = puVar8;
      puVar10 = puVar9;
      for (iVar7 = 0; iVar7 != iVar2; iVar7 = iVar7 + 1) {
        if (iVar3 == 4) {
          uVar11 = *puVar5;
          uVar4 = *puVar10;
        }
        else if (iVar3 == 2) {
          uVar11 = (uint)(ushort)*puVar5;
          uVar4 = (uint)(ushort)*puVar10;
        }
        else {
          uVar11 = (uint)(byte)*puVar5;
          uVar4 = (uint)(byte)*puVar10;
        }
        if (uVar11 != uVar4) {
          iVar2 = 1;
          FUN_00f19ce4(DAT_00f0ff28,uVar6,(byte *)(((int)puVar5 - (int)puVar8) + (int)puVar8),iVar3,
                       uVar11,uVar6,(byte *)(((int)puVar5 - (int)puVar8) + (int)puVar9),iVar3,uVar4)
          ;
          goto LAB_00f0fef8;
        }
        puVar5 = (uint *)((int)puVar5 + iVar3);
        puVar10 = (uint *)((int)puVar10 + iVar3);
      }
      iVar2 = 0;
LAB_00f0fef8:
      FUN_00f19ce4(DAT_00f0ff2c,iVar7,uVar6);
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
