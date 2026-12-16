// 功能：实现基于 dcache 的目录 readdir：根据 ctx->pos 先输出 "."(ino=inode->i_ino) 与 ".."(ino=parent ino) 两个特殊项；随后循环调用 scan_positives 取下一个有效子 dentry，并通过 dir_emit 回调输出 d_name、d_inode->i_ino 与 d_type；每成功输出一项将 64 位 pos 递增，结束时整理游标链表并 dput 旧游标。
// 名称：dcache_readdir
// 地址：0xc04a9b84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dcache_readdir(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_34;
  int aiStack_2c [2];

  iVar6 = param_2[2];
  iVar7 = param_2[3];
  iVar2 = *(int *)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x78);
  iVar9 = iVar2 + 0x78;
  aiStack_2c[0] = 0;
  iVar1 = iVar9;
  if (iVar6 == 0 && iVar7 == 0) {
    uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x24);
    iVar2 = (*(code *)*param_2)(param_2,".",1,uVar3,iVar6,iVar7,uVar3,0,4);
    if (iVar2 != 0) {
      return 0;
    }
    param_2[2] = 1;
    param_2[3] = 0;
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else if (iVar7 != 0 || iVar6 != 1) {
    if (!(iVar7 == 0 && iVar6 == 2)) {
      iVar1 = iVar8 + 0x70;
    }
    goto LAB_c04a9c32;
  }
  iVar2 = (*(code *)*param_2)(param_2,&DAT_c0755e34,2,0,1,0,
                              *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x10) + 0x28) + 0x24),0,4);
  if (iVar2 != 0) {
    return 0;
  }
  param_2[2] = 2;
  param_2[3] = 0;
LAB_c04a9c32:
  iStack_34 = iVar8 + 0x70;
  while ((iVar1 = scan_positives(iVar8,iVar1,1,0,aiStack_2c), iVar9 != iVar1 &&
         (iVar2 = (*(code *)*param_2)(param_2,*(undefined4 *)(aiStack_2c[0] + 0x20),
                                      *(undefined4 *)(aiStack_2c[0] + 0x1c),(code *)*param_2,
                                      param_2[2],param_2[3],
                                      *(undefined4 *)(*(ushort **)(aiStack_2c[0] + 0x28) + 0x12),0,
                                      **(ushort **)(aiStack_2c[0] + 0x28) >> 0xc), iVar2 == 0))) {
    uVar4 = param_2[2];
    param_2[2] = uVar4 + 1;
    param_2[3] = param_2[3] + (uint)(0xfffffffe < uVar4);
  }
  iVar2 = *(int *)(iVar8 + 0x70);
  piVar5 = *(int **)(iVar8 + 0x74);
  *(int **)(iVar2 + 4) = piVar5;
  *piVar5 = iVar2;
  piVar5 = *(int **)(iVar1 + 4);
  *(int *)(iVar1 + 4) = iStack_34;
  *(int *)(iVar8 + 0x70) = iVar1;
  *(int **)(iVar8 + 0x74) = piVar5;
  *piVar5 = iStack_34;
  dput(aiStack_2c[0]);
  return 0;
}
