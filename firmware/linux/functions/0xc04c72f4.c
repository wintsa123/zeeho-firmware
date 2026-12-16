// 功能：移除 proc_entry。
// 名称：remove_proc_entry
// 地址：0xc04c72f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_proc_entry(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int extraout_r2;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int aiStack_1c [2];
  char *pcStack_14;

  aiStack_1c[0] = param_2;
  pcStack_14 = param_1;
  iVar2 = __xlate_proc_name(param_1,aiStack_1c,&pcStack_14);
  pcVar1 = pcStack_14;
  if (iVar2 == 0) {
    sVar3 = strlen(pcStack_14);
    iVar2 = aiStack_1c[0];
    iVar4 = pde_subdir_find(aiStack_1c[0],pcVar1,sVar3);
    if (iVar4 != 0) {
      rb_erase(iVar4 + 0x30,iVar2 + 0x2c);
      proc_entry_rundown(iVar4);
      uVar5 = *(ushort *)(iVar4 + 4) & 0xf000;
      bVar7 = uVar5 == 0x4000;
      iVar2 = extraout_r2;
      if (bVar7) {
        uVar5 = *(int *)(aiStack_1c[0] + 8) - 1;
        iVar2 = aiStack_1c[0];
      }
      if (bVar7) {
        *(uint *)(iVar2 + 8) = uVar5;
      }
      *(undefined4 *)(iVar4 + 8) = 0;
      iVar2 = rb_first(iVar4 + 0x2c);
      if ((iVar2 != 0) && (iVar2 != 0x30)) {
        iVar6 = *(int *)(iVar4 + 0x28);
        iVar2 = rb_first(iVar4 + 0x2c);
        if (iVar2 != 0) {
          iVar2 = iVar2 + -0x30;
        }
        warn_slowpath_fmt("fs/proc/generic.c",0x240,
                          "%s: removing non-empty directory \'%s/%s\', leaking at least \'%s\'\n",
                          "remove_proc_entry",iVar6 + 0x55,iVar4 + 0x55,iVar2 + 0x55);
      }
      pde_put(iVar4);
      return;
    }
    warn_slowpath_fmt("fs/proc/generic.c",0x237,"name \'%s\'\n",param_1);
  }
  return;
}
