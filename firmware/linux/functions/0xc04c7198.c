// 功能：遍历 proc 目录的子项：先通过 dir_emit 输出 . 与 ..，再用 rb_first/rb_next 按序遍历父 pde 子项红黑树（+0x2c），按 file position 跳过已读项；每个条目原子增加 pde 引用，以名字（pde+0x55）、长度（+0x54）、inode 号与模式调用 dir_emit 输出，随后 pde_put 释放，遇 actor 返回非零时停止。
// 名称：proc_readdir_de
// 地址：0xc04c7198
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_readdir_de(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  iVar5 = param_3[2];
  iVar6 = param_3[3];
  if (iVar5 == 0 && iVar6 == 0) {
    iVar5 = (*(code *)*param_3)(param_3,".",1,(code *)*param_3,iVar5,iVar6,
                                *(undefined4 *)(*(int *)(*(int *)(param_2 + 0xc) + 0x28) + 0x24),0,4
                               );
    if (iVar5 != 0) {
      return 0;
    }
    param_3[2] = 1;
    param_3[3] = 0;
  }
  else if (iVar6 != 0 || iVar5 != 1) {
    iVar5 = rb_first(param_1 + 0x2c);
    goto joined_r0xc04c7236;
  }
  iVar5 = (*(code *)*param_3)(param_3,&DAT_c0755e34,2,(code *)*param_3,1,0,
                              *(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x10) + 0x28) + 0x24),0,
                              4);
  if (iVar5 != 0) {
    return 0;
  }
  param_3[2] = 2;
  param_3[3] = 0;
  iVar5 = rb_first(param_1 + 0x2c);
joined_r0xc04c7236:
  if (iVar5 != 0) {
    iVar6 = param_3[2] + -2;
    do {
      puVar4 = (undefined4 *)(iVar5 + -0x30);
      if (puVar4 == (undefined4 *)0x0) {
        return 0;
      }
      if (iVar6 == 0) {
        do {
          piVar2 = puVar4 + 0x10;
          HintPreloadData(piVar2);
          do {
            ExclusiveAccess(piVar2);
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = *piVar2 + 1;
          iVar5 = (*(code *)*param_3)(param_3,(int)puVar4 + 0x55,*(undefined1 *)(puVar4 + 0x15),
                                      (code *)*param_3,param_3[2],param_3[3],*puVar4,0,
                                      *(ushort *)(puVar4 + 1) >> 0xc);
          if (iVar5 != 0) {
            pde_put(puVar4);
            return 0;
          }
          uVar3 = param_3[2];
          param_3[2] = uVar3 + 1;
          param_3[3] = param_3[3] + (uint)(0xfffffffe < uVar3);
          iVar5 = rb_next(puVar4 + 0xc);
          if (iVar5 == 0) {
            pde_put(puVar4);
            return 1;
          }
          pde_put(puVar4);
          puVar4 = (undefined4 *)(iVar5 + -0x30);
        } while ((undefined4 *)(iVar5 + -0x30) != (undefined4 *)0x0);
        return 1;
      }
      iVar6 = iVar6 + -1;
      iVar5 = rb_next(puVar4 + 0xc);
    } while (iVar5 != 0);
  }
  return 0;
}
