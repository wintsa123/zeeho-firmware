// 功能：把 socket 加入 reuseport 组：必要时把组容量翻倍并复制成员、更新各 sk 的组指针；将新 socket 追加到数组末尾，旧组经 call_rcu 回收；socket 已属其他组时返回 -EBUSY。
// 名称：reuseport_add_sock
// 地址：0xc063a268
// 组件：Linux
// 反编译器：Ghidra 12.2

int reuseport_add_sock(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_98 [128];

  if ((*(int *)(param_2 + 0x1bc) == 0) && (iVar4 = reuseport_alloc(param_2), iVar4 != 0)) {
    return iVar4;
  }
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar5 = *(int *)(param_1 + 0x1bc);
  iVar4 = *(int *)(param_2 + 0x1bc);
  if ((iVar5 == 0) || (*(short *)(iVar5 + 10) == 1)) {
    uVar3 = (uint)*(ushort *)(iVar4 + 10);
    if (uVar3 == *(ushort *)(iVar4 + 8)) {
      uVar3 = uVar3 << 1;
      if ((0xffff < uVar3) || (iVar1 = __reuseport_alloc(uVar3 & 0xffff), iVar1 == 0)) {
        __local_bh_enable_ip(0xc063a352,0x200);
        return -0xc;
      }
      *(short *)(iVar1 + 8) = (short)uVar3;
      *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(iVar4 + 10);
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
      mmiocpy((void *)(iVar1 + 0x10),(void *)(iVar4 + 0x10),(uint)*(ushort *)(iVar4 + 10) << 2);
      if (*(short *)(iVar4 + 10) != 0) {
        piVar2 = (int *)(iVar4 + 0xc);
        uVar3 = 0;
        do {
          piVar2 = piVar2 + 1;
          uVar3 = uVar3 + 1;
          *(int *)(*piVar2 + 0x1bc) = iVar1;
        } while (uVar3 < *(ushort *)(iVar4 + 10));
      }
      call_rcu_sched(iVar4,0);
      uVar3 = (uint)*(ushort *)(iVar1 + 10);
      iVar4 = iVar1;
    }
    *(int *)(iVar4 + (uVar3 + 4) * 4) = param_1;
    *(short *)(iVar4 + 10) = *(short *)(iVar4 + 10) + 1;
    *(int *)(param_1 + 0x1bc) = iVar4;
    __local_bh_enable_ip(0xc063a2a4,0x200);
    iVar4 = 0;
    if (iVar5 != 0) {
      call_rcu_sched(iVar5,0xc063a0d5);
      iVar4 = 0;
    }
  }
  else {
    __local_bh_enable_ip(0xc063a342,0x200);
    iVar4 = -0x10;
  }
  return iVar4;
}
