// 功能：dup2 的内部安装步骤：检查目标 fd 槽未被半初始化占用（否则 -EBUSY），递增 file 引用计数、把 file 写入 fdt->fd[fd] 并置 open 位与 full_fds 位，按 O_CLOEXEC 设置 close-on-exec 位，最后 filp_close 旧 file。
// 名称：do_dup2
// 地址：0xc04a4228
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_dup2(int param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(*(int *)(iVar6 + 4) + param_3 * 4);
  if (iVar2 == 0) {
    uVar3 = param_3 & ~((int)param_3 >> 0x20);
    if ((int)param_3 < 0) {
      uVar3 = param_3 + 0x1f;
    }
    if ((int)((*(uint *)(*(int *)(iVar6 + 0xc) + ((int)uVar3 >> 5) * 4) >> (param_3 & 0x1f)) << 0x1f
             ) < 0) {
      return 0xfffffff0;
    }
  }
  piVar5 = (int *)(param_2 + 0x18);
  if ((int)param_3 < 0) {
    uVar3 = param_3 + 0x1f;
  }
  else {
    uVar3 = param_3;
  }
  HintPreloadData(piVar5);
  iVar4 = (int)uVar3 >> 5;
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  uVar7 = param_3 >> 5;
  *(int *)(*(int *)(iVar6 + 4) + param_3 * 4) = param_2;
  uVar3 = param_3 & 0x1f;
  if (-1 < (int)-param_3) {
    uVar3 = -(-param_3 & 0x1f);
  }
  uVar3 = 1 << (uVar3 & 0xff);
  *(uint *)(*(int *)(iVar6 + 0xc) + iVar4 * 4) =
       *(uint *)(*(int *)(iVar6 + 0xc) + iVar4 * 4) | uVar3;
  if (*(int *)(*(int *)(iVar6 + 0xc) + uVar7 * 4) == -1) {
    *(uint *)(*(int *)(iVar6 + 0x10) + ((int)uVar7 >> 5) * 4) =
         *(uint *)(*(int *)(iVar6 + 0x10) + ((int)uVar7 >> 5) * 4) | 1 << (uVar7 & 0x1f);
  }
  iVar6 = *(int *)(iVar6 + 8);
  uVar7 = *(uint *)(iVar6 + iVar4 * 4);
  if ((param_4 & 0x80000) == 0) {
    if ((uVar7 >> (param_3 & 0x1f) & 1) != 0) {
      *(uint *)(iVar6 + iVar4 * 4) = *(uint *)(iVar6 + iVar4 * 4) & ~uVar3;
    }
  }
  else {
    *(uint *)(iVar6 + iVar4 * 4) = uVar3 | uVar7;
  }
  if (iVar2 != 0) {
    filp_close(iVar2,param_1);
  }
  return param_3;
}
