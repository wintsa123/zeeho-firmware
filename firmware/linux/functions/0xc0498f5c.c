// 功能：处理路径末段符号链接：更新链接 inode 的 atime（RCU 下先 __atime_needs_update，必要时 unlazy 后 touch_atime），通过 i_op->get_link 取链接文本；若目标以“/”开头则 set_root 并 nd_jump_root 跳转根，返回剩余路径指针。
// 名称：trailing_symlink
// 地址：0xc0498f5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0498f6e) */
/* WARNING: Removing unreachable block (ram,0xc0498f88) */
/* WARNING: Removing unreachable block (ram,0xc0498f94) */
/* WARNING: Removing unreachable block (ram,0xc0498fa4) */
/* WARNING: Removing unreachable block (ram,0xc0498fa6) */
/* WARNING: Removing unreachable block (ram,0xc0498fa8) */
/* WARNING: Removing unreachable block (ram,0xc0498fb0) */
/* WARNING: Removing unreachable block (ram,0xc0498fb4) */
/* WARNING: Removing unreachable block (ram,0xc0498fb8) */

char * trailing_symlink(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;

  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x10;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x10) = 0;
  iVar4 = *(int *)(param_1 + 0x78);
  iVar2 = *(int *)(param_1 + 0x34) * 0x18 + -0x18 + *(int *)(param_1 + 0x3c);
  uVar5 = *(undefined4 *)(iVar2 + 4);
  if (*(int *)(param_1 + 0x24) << 0x19 < 0) {
    iVar1 = __atime_needs_update(iVar2,iVar4,1);
    if (iVar1 != 0) {
      iVar1 = unlazy_walk(param_1,0,0);
      if (iVar1 != 0) goto LAB_c04990b0;
      touch_atime(iVar2);
    }
  }
  else {
    touch_atime(iVar2);
    _cond_resched();
  }
  *(undefined4 *)(param_1 + 0x30) = 4;
  pcVar3 = *(char **)(iVar4 + 0x110);
  if (pcVar3 == (char *)0x0) {
    pcVar6 = *(code **)(*(int *)(iVar4 + 0x18) + 4);
    if (*(int *)(param_1 + 0x24) << 0x19 < 0) {
      pcVar3 = (char *)(*pcVar6)(0,iVar4,iVar2 + 8);
      if (pcVar3 == &DAT_fffffff6) {
        iVar1 = unlazy_walk(param_1,0);
        if (iVar1 != 0) goto LAB_c04990b0;
        pcVar3 = (char *)(*pcVar6)(uVar5,iVar4,iVar2 + 8);
      }
    }
    else {
      pcVar3 = (char *)(*pcVar6)(uVar5,iVar4,iVar2 + 8);
    }
    if (pcVar3 == (char *)0x0) goto LAB_c0499038;
    if ((char *)0xfffff000 < pcVar3) {
      return pcVar3;
    }
  }
  if (*pcVar3 == '/') {
    if (*(int *)(param_1 + 0x18) == 0) {
      set_root(param_1);
    }
    iVar2 = nd_jump_root(param_1);
    if (iVar2 != 0) {
LAB_c04990b0:
      return &DAT_fffffff6;
    }
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 == '/');
    if ((*pcVar3 != '\0') && (pcVar3 != (char *)0x0)) {
      return pcVar3;
    }
  }
  else if (*pcVar3 != '\0') {
    return pcVar3;
  }
LAB_c0499038:
  return "";
}
