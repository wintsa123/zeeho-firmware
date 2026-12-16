// 功能：写入 eventfd：写入长度小于 8 返回 -EINVAL；从用户空间复制 8 字节值，值为全 1（UINT64_MAX）返回 -EINVAL；关中断检查 count + value 是否溢出，溢出时非阻塞返回 -EAGAIN、否则加入 ctx->wqh 等待睡眠直到可写（遇信号返回 -ERESTARTSYS）；成功后累加计数并唤醒等待者，返回 8
// 名称：eventfd_write
// 地址：0xc04bc79c
// 组件：Linux
// 反编译器：Ghidra 12.2

int eventfd_write(int __fd,eventfd_t __value)

{
  int *piVar1;
  int iVar2;
  uint in_r1;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;

  puVar5 = &uStack_48;
  uStack_3c = 0;
  iStack_30 = 0;
  piStack_2c = (int *)0x0;
  uStack_38 = *(undefined4 *)(((uint)&uStack_48 & 0xffffe000) + 0xc);
  uStack_34 = 0xc0434289;
  iVar6 = *(int *)(__fd + 0x78);
  if ((uint)__value < 8) {
    return -0x16;
  }
  uVar4 = *(uint *)(((uint)&uStack_48 & 0xffffe000) + 8);
  if (in_r1 < 0xfffffff8 && in_r1 + 8 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    iVar2 = 8;
LAB_c04bc8ee:
    __memzero(puVar5,iVar2);
    return -0xe;
  }
  iVar2 = arm_copy_from_user(&uStack_48,in_r1,8);
  puVar5 = (uint *)(auStack_40 + -iVar2);
  if (iVar2 != 0) goto LAB_c04bc8ee;
  if (uStack_44 == 0xffffffff && uStack_48 == 0xffffffff) {
    return -0x16;
  }
  disableIRQinterrupts();
  uVar4 = *(uint *)(iVar6 + 0x14);
  uVar3 = *(uint *)(iVar6 + 0x10);
  bVar7 = ~uVar4 <= uStack_44;
  if (uStack_44 == ~uVar4) {
    bVar7 = ~uVar3 <= uStack_48;
  }
  if (bVar7) {
    if (*(int *)(__fd + 0x1c) << 0x14 < 0) {
      iVar6 = -0xb;
      goto LAB_c04bc844;
    }
    iStack_30 = *(int *)(iVar6 + 4);
    piStack_2c = (int *)(iVar6 + 4);
    *(int **)(iStack_30 + 4) = &iStack_30;
    *(int **)(iVar6 + 4) = &iStack_30;
    **(undefined4 **)(((uint)&uStack_48 & 0xffffe000) + 0xc) = 1;
    bVar7 = ~*(uint *)(iVar6 + 0x14) <= uStack_44;
    if (uStack_44 == ~*(uint *)(iVar6 + 0x14)) {
      bVar7 = ~*(uint *)(iVar6 + 0x10) <= uStack_48;
    }
    if (bVar7) {
      do {
        if (**(int **)(*(int *)(((uint)&uStack_48 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
          *(int **)(iStack_30 + 4) = piStack_2c;
          iVar6 = -0x200;
          *piStack_2c = iStack_30;
          **(undefined4 **)(((uint)&uStack_48 & 0xffffe000) + 0xc) = 0;
          goto LAB_c04bc844;
        }
        enableIRQinterrupts();
        schedule();
        disableIRQinterrupts();
        **(undefined4 **)(((uint)&uStack_48 & 0xffffe000) + 0xc) = 1;
        bVar7 = ~*(uint *)(iVar6 + 0x14) <= uStack_44;
        if (uStack_44 == ~*(uint *)(iVar6 + 0x14)) {
          bVar7 = ~*(uint *)(iVar6 + 0x10) <= uStack_48;
        }
      } while (bVar7);
    }
    *(int **)(iStack_30 + 4) = piStack_2c;
    *piStack_2c = iStack_30;
    iStack_30 = 0x100;
    piStack_2c = (int *)0x200;
    **(undefined4 **)(((uint)&uStack_48 & 0xffffe000) + 0xc) = 0;
    uVar3 = *(uint *)(iVar6 + 0x10);
    uVar4 = *(uint *)(iVar6 + 0x14);
  }
  piVar1 = (int *)(iVar6 + 4);
  *(uint *)(iVar6 + 0x10) = uStack_48 + uVar3;
  *(uint *)(iVar6 + 0x14) = uStack_44 + uVar4 + CARRY4(uStack_48,uVar3);
  if (piVar1 == (int *)*piVar1) {
    iVar6 = 8;
  }
  else {
    __wake_up_locked_key(piVar1,3,1);
    iVar6 = 8;
  }
LAB_c04bc844:
  enableIRQinterrupts();
  return iVar6;
}
