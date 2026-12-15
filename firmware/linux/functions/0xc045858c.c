// 功能：注册 cgroup 文件类型数组：检查子系统 static key 状态、初始化 cftype 并把数组挂入子系统链表，随后在全部已创建 cgroup 上建立文件，出错时回滚并解锁。
// 名称：cgroup_add_cftypes
// 地址：0xc045858c
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroup_add_cftypes(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r5;
  bool bVar4;

  iVar1 = static_key_count((&DAT_c06d0df0)[*(int *)(param_1 + 0x44)]);
  bVar4 = param_2 == (char *)0x0;
  iVar2 = 0;
  if (!bVar4) {
    iVar2 = iVar1;
  }
  if ((bVar4 || iVar1 == 0) || iVar2 < 0) {
    unaff_r5 = 0;
  }
  if ((((bVar4 || iVar1 == 0) || iVar2 < 0) || (unaff_r5 = 0, *param_2 == '\0')) ||
     (unaff_r5 = cgroup_init_cftypes(param_1,param_2), unaff_r5 != 0)) {
    return unaff_r5;
  }
  mutex_lock(&DAT_c08175d8);
  puVar3 = *(undefined4 **)(param_1 + 0x70);
  *(char **)(param_1 + 0x70) = param_2 + 0x54;
  *(int *)(param_2 + 0x54) = param_1 + 0x6c;
  *(undefined4 **)(param_2 + 0x58) = puVar3;
  *puVar3 = param_2 + 0x54;
  iVar2 = cgroup_apply_cftypes(param_2,1);
  if (iVar2 != 0) {
    cgroup_rm_cftypes_locked(param_2);
  }
  mutex_unlock(&DAT_c08175d8);
  return iVar2;
}
