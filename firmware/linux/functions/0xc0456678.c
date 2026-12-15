// 功能：为 css 创建控制文件目录：创建 cgroup.procs 或子系统各项 cftype 对应的 kernfs 节点，失败时回滚已建文件。
// 名称：css_populate_dir
// 地址：0xc0456678
// 组件：Linux
// 反编译器：Ghidra 12.2

int css_populate_dir(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;

  uVar3 = param_1[0xf];
  if ((int)(uVar3 << 0x1c) < 0) {
    return 0;
  }
  iVar8 = *param_1;
  if (*(int *)(iVar8 + 0x78) == 0) {
    return 0;
  }
  if (param_1[1] == 0) {
    pcVar5 = "cgroup.procs";
    if (*(undefined1 **)(iVar8 + 0xa8) == &DAT_c0841108) {
      pcVar5 = "cgroup.procs";
    }
    iVar8 = cgroup_addrm_files(iVar8,iVar8,pcVar5,1);
    return iVar8;
  }
  piVar6 = (int *)(param_1[1] + 0x6c);
  piVar2 = (int *)*piVar6;
  if (piVar2 != piVar6) {
    do {
      piVar6 = piVar2 + -0x15;
      iVar1 = cgroup_addrm_files(param_1,iVar8,piVar6,1);
      if (iVar1 < 0) {
        piVar2 = (int *)(param_1[1] + 0x6c);
        piVar4 = (int *)*piVar2;
        piVar7 = piVar4 + -0x15;
        if (piVar4 == piVar2 || piVar7 == piVar6) {
          return iVar1;
        }
        do {
          cgroup_addrm_files(param_1,iVar8,piVar7,0);
          piVar2 = piVar7 + 0x15;
          piVar7 = (int *)(*piVar2 + -0x54);
        } while (piVar7 != piVar6 && param_1[1] + 0x6c != *piVar2);
        return iVar1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)(param_1[1] + 0x6c));
    uVar3 = param_1[0xf];
  }
  param_1[0xf] = uVar3 | 8;
  return 0;
}
