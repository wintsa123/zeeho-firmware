// 功能：早期初始化 cgroup 核心：设置根 cgroup 根节点，遍历 cgroup_subsys 校验子系统名称长度与 css 回调并逐个调用 cgroup_init_subsys。
// 名称：cgroup_init_early
// 地址：0xc07e45f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cgroup_init_early(void)

{
  size_t sVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *__s;

  init_cgroup_root(&DAT_c0841108,&DAT_c07fb174);
  iVar3 = 0;
  _DAT_c0841154 = _DAT_c0841154 | 1;
  DAT_c0804188 = &DAT_c081752c;
  puVar4 = &DAT_c06d0e28;
  piVar5 = &DAT_c06d0dd4;
  do {
    piVar2 = (int *)*piVar5;
    if ((((*piVar2 == 0) || (piVar2[4] == 0)) || (piVar2[0x12] != 0)) || (piVar2[0x11] != 0)) {
      warn_slowpath_fmt("kernel/cgroup.c",0x15f5,
                        "invalid cgroup_subsys %d:%s css_alloc=%p css_free=%p id:name=%d:%s\n",iVar3
                        ,*puVar4,*piVar2,piVar2[4],piVar2[0x11],piVar2[0x12]);
    }
    __s = (char *)*puVar4;
    sVar1 = strlen(__s);
    if (0x20 < sVar1) {
      warn_slowpath_fmt("kernel/cgroup.c",0x15f9,"cgroup_subsys_name %s too long\n",__s);
    }
    piVar2[0x11] = iVar3;
    piVar2[0x12] = (int)__s;
    if (piVar2[0x13] == 0) {
      piVar2[0x13] = (int)__s;
    }
    if ((int)((uint)*(byte *)(piVar2 + 0x10) << 0x1f) < 0) {
      cgroup_init_subsys(piVar2,1);
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar3 != 7);
  return 0;
}
