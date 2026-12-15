// 功能：ESN 重放通知：维护本地/远端序列号快照，满足条件时 km_state_notify 并更新定时器。
// 名称：xfrm_replay_notify_esn
// 地址：0xc0691434
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_replay_notify_esn(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  int *__s1;
  void *__s2;
  int aiStack_2c [3];
  undefined4 uStack_20;

  __s1 = *(int **)(param_1 + 0x128);
  __s2 = *(void **)(param_1 + 0x138);
  if (param_2 == 0x10) {
    if (*(uint *)(param_1 + 0x148) != 0) {
      uVar3 = __s1[2] - *(int *)((int)__s2 + 8);
      uVar2 = __s1[1] - *(int *)((int)__s2 + 4);
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
      if (*(uint *)(param_1 + 0x148) <= uVar3) {
        param_2 = 0x10;
        __n = (*__s1 + 6) * 4;
        goto LAB_c0691454;
      }
    }
    if (-1 < *(int *)(param_1 + 0x140) << 0x1f) {
      return;
    }
    param_2 = 0x20;
    __n = (*__s1 + 6) * 4;
  }
  else if (param_2 == 0x20) {
    __n = (*__s1 + 6) * 4;
    iVar1 = memcmp(__s1,__s2,__n);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 1;
      return;
    }
  }
  else {
    __n = (*__s1 + 6) * 4;
  }
LAB_c0691454:
  mmiocpy(__s2,__s1,__n);
  uStack_20 = 0x1e;
  aiStack_2c[0] = param_2;
  km_state_notify(param_1,aiStack_2c);
  if ((*(int *)(param_1 + 0x144) == 0) ||
     (iVar1 = mod_timer(param_1 + 0x14c,*(int *)(param_1 + 0x144) + -30000), iVar1 != 0)) {
    return;
  }
  *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) & 0xfffffffe;
  return;
}
