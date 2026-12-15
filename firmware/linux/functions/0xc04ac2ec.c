// 功能：挂载传播总入口：把源挂载点、目标挂载、全局传播链表和当前进程的传播类型存入全局缓存(DAT_c08448c4…dc)；遍历源挂载点的子挂载(first mountpoint 0x58 链)与所有 peer 组，对每个挂载调用 propagate_one 生成传播副本，出错时跳到清理；最后遍历新副本链表，清除挂载点不同的副本上的 MNT_UMOUNT 位(0x4000000)，返回错误码(成功为 0)。
// 名称：propagate_mnt
// 地址：0xc04ac2ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04ac340) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int propagate_mnt(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piStack_18;

  _DAT_c08448d0 = *(undefined4 *)(param_1 + 0x70);
  _DAT_c08448d8 =
       *(undefined4 *)
        (*(int *)(*(int *)(*(int *)(((uint)&piStack_18 & 0xffffe000) + 0xc) + 0x334) + 0xc) + 0x1c);
  _DAT_c08448dc = param_4;
  piStack_18 = param_4;
  _DAT_c08448c8 = param_1;
  _DAT_c08448c4 = param_2;
  _DAT_c08448cc = param_3;
  _DAT_c08448d4 = param_3;
  for (piVar3 = *(int **)(param_1 + 0x58); (int *)param_1 != piVar3 + -0x16; piVar3 = (int *)*piVar3
      ) {
    iVar2 = propagate_one(piVar3 + -0x16);
    if (iVar2 != 0) goto LAB_c04ac33a;
  }
  for (iVar1 = next_group(param_1,param_1); iVar1 != 0; iVar1 = next_group(iVar1,param_1)) {
    iVar4 = iVar1;
    do {
      iVar2 = propagate_one(iVar4);
      if (iVar2 != 0) goto LAB_c04ac33a;
      iVar4 = *(int *)(iVar4 + 0x58) + -0x58;
    } while (iVar4 != iVar1);
  }
  iVar2 = 0;
LAB_c04ac33a:
  for (param_4 = (int *)*param_4; param_4 != (int *)0x0; param_4 = (int *)*param_4) {
    iVar1 = *(int *)(param_4[2] + 0x70);
    if (iVar1 != *(int *)(param_1 + 0x70)) {
      *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) & 0xfbffffff;
    }
  }
  return iVar2;
}
