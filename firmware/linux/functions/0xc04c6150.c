// 功能：readdir 中填充目录项缓存：构造 qstr 后用 d_hash_and_lookup 查找，未命中则 d_alloc_parallel 分配并行 dentry 并调用实例化回调 param_5，再通过 dentry 的 inode 号与 mode 调用 dir_emit（dir_context.actor）输出名字；dir_emit 返回 0 时返回 true。
// 名称：proc_fill_cache
// 地址：0xc04c6150
// 组件：Linux
// 反编译器：Ghidra 12.2

bool proc_fill_cache(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                    code *param_5,undefined4 param_6,undefined4 param_7)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ***pppuStack_38;
  undefined4 ***pppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar3 = *(int *)(param_1 + 0xc);
  uStack_24 = 0;
  uStack_30 = 0;
  uStack_2c = param_4;
  uStack_28 = param_3;
  piVar2 = (int *)d_hash_and_lookup(iVar3,&uStack_30);
  if (piVar2 == (int *)0x0) {
    pppuStack_38 = &pppuStack_38;
    pppuStack_34 = pppuStack_38;
    piVar2 = (int *)d_alloc_parallel(iVar3,&uStack_30);
    if ((int *)0xfffff000 < piVar2) {
LAB_c04c61e6:
      iVar3 = (*(code *)*param_2)(param_2,param_3,param_4,(code *)*param_2,param_2[2],param_2[3],1,0
                                  ,0);
      goto LAB_c04c61a6;
    }
    if (*piVar2 << 3 < 0) {
      iVar3 = (*param_5)(*(undefined4 *)(iVar3 + 0x28),piVar2,param_6,param_7);
      if (*piVar2 << 3 < 0) {
        __d_lookup_done(piVar2);
      }
      if (iVar3 < 0) {
        dput(piVar2);
        goto LAB_c04c61e6;
      }
    }
  }
  uVar4 = *(undefined4 *)((ushort *)piVar2[10] + 0x12);
  uVar1 = *(ushort *)piVar2[10];
  dput(piVar2);
  iVar3 = (*(code *)*param_2)(param_2,param_3,param_4,(code *)*param_2,param_2[2],param_2[3],uVar4,0
                              ,uVar1 >> 0xc);
LAB_c04c61a6:
  return iVar3 == 0;
}
