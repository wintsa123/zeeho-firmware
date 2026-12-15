// 功能：通过文件描述符获取 cgroup：fget_raw 取 struct file，css_tryget_online_from_dir 取默认子系统的在线 css，确认 cgroup 未死亡后返回并释放 fd，失败返回错误指针。
// 名称：cgroup_get_from_fd
// 地址：0xc045b27c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * cgroup_get_from_fd(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar2 = fget_raw();
  if (iVar2 != 0) {
    piVar3 = (int *)css_tryget_online_from_dir(*(undefined4 *)(iVar2 + 0xc),0);
    fput(iVar2);
    if ((int *)0xfffff000 < piVar3) {
      return piVar3;
    }
    piVar3 = (int *)*piVar3;
    if ((undefined1 *)piVar3[0x2a] == &DAT_c0841108) {
      return piVar3;
    }
    if (-1 < piVar3[0xf] << 0x1f) {
      piVar4 = (int *)piVar3[3];
      if (((uint)piVar4 & 3) == 0) {
        disableIRQinterrupts();
        *piVar4 = *piVar4 + -1;
      }
      else {
        piVar4 = piVar3 + 2;
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (*(code *)piVar3[4])();
        }
      }
    }
  }
  return (int *)&DAT_fffffff7;
}
