// 功能：创建 legacy GPIO linehandle：copy_from_user 读取 0x16c 字节请求，校验 lines 数与 flags 后逐线 gpiod_request 并应用 active-low/开漏/开源与方向电平，创建 anon inode 文件并 fd_install 回写 fd，失败逐项回滚。
// 名称：linehandle_create
// 地址：0xc05475ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint linehandle_create(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined1 auStack_1b0 [4];
  uint uStack_1ac;
  uint uStack_1a8;
  int *piStack_1a4;
  int iStack_1a0;
  uint uStack_19c;
  uint auStack_194 [64];
  uint uStack_94;
  char acStack_90 [64];
  char acStack_50 [31];
  undefined1 uStack_31;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;

  uVar5 = *(uint *)(((uint)auStack_1b0 & 0xffffe000) + 8);
  if (param_2 < 0xfffffe94 && param_2 + 0x16c <= uVar5) {
    uVar5 = 0;
  }
  uStack_19c = param_2;
  if (uVar5 != 0) {
    puVar4 = auStack_194;
    iVar1 = 0x16c;
LAB_c05477e2:
    __memzero(puVar4,iVar1);
    return 0xfffffff2;
  }
  iVar1 = arm_copy_from_user(auStack_194,param_2,0x16c);
  puVar4 = (uint *)((int)&uStack_28 - iVar1);
  if (iVar1 != 0) goto LAB_c05477e2;
  if ((0x3f < uStack_30 - 1) || ((uStack_94 & 3) == 3)) {
    return 0xffffffea;
  }
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (piVar2 == (int *)0x0) {
    return 0xfffffff4;
  }
  iStack_1a0 = param_1 + 8;
  *piVar2 = param_1;
  get_device(iStack_1a0);
  uStack_31 = 0;
  if (acStack_50[0] != '\0') {
    iVar1 = kstrdup(acStack_50,0x24000c0);
    piVar2[1] = iVar1;
    if (iVar1 == 0) {
      uVar5 = 0xfffffff4;
      goto LAB_c05477a6;
    }
  }
  if (uStack_30 == 0) {
    piVar2[0x42] = 0;
    uVar5 = get_unused_fd_flags(0x80000);
    uVar7 = 0;
    if (-1 < (int)uVar5) goto LAB_c054772e;
  }
  else {
    piVar6 = piVar2 + 1;
    uStack_1ac = uStack_94 & 4;
    uStack_1a8 = uStack_94 & 8;
    puVar4 = auStack_194;
    uVar3 = 0;
    piStack_1a4 = piVar6;
    do {
      while( true ) {
        uVar7 = uVar3;
        if (((uint)*(ushort *)(param_1 + 400) <= *puVar4) || ((uStack_94 & 0xffffffe0) != 0)) {
          uVar5 = 0xffffffea;
          goto LAB_c0547784;
        }
        iVar1 = *(int *)(param_1 + 0x188) + *puVar4 * 0x10;
        uVar5 = gpiod_request(iVar1,piVar2[1]);
        if (uVar5 != 0) goto LAB_c0547784;
        uVar7 = uVar3 + 1;
        piVar6 = piVar6 + 1;
        *piVar6 = iVar1;
        if (uStack_1ac != 0) {
          disableIRQinterrupts();
          *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x40;
        }
        if (uStack_1a8 != 0) {
          disableIRQinterrupts();
          *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x80;
        }
        if ((int)(uStack_94 << 0x1b) < 0) {
          disableIRQinterrupts();
          *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x100;
        }
        if (-1 < (int)(uStack_94 << 0x1e)) break;
        uVar5 = gpiod_direction_output(iVar1,acStack_90[uVar3] != '\0');
        if (uVar5 != 0) goto LAB_c054778c;
LAB_c0547670:
        puVar4 = puVar4 + 1;
        uVar3 = uVar7;
        if (uStack_30 <= uVar7) goto LAB_c054771c;
      }
      if (-1 < (int)(uStack_94 << 0x1f)) goto LAB_c0547670;
      uVar5 = gpiod_direction_input(iVar1);
      if (uVar5 != 0) goto LAB_c054778c;
      puVar4 = puVar4 + 1;
      uVar3 = uVar7;
    } while (uVar7 < uStack_30);
LAB_c054771c:
    piVar2[0x42] = uStack_30;
    uVar5 = get_unused_fd_flags(0x80000);
    if (-1 < (int)uVar5) {
LAB_c054772e:
      uVar3 = anon_inode_getfile("gpio-linehandle",&DAT_c06eac20,piVar2,0x80000);
      if (uVar3 < 0xfffff001) {
        uVar7 = *(uint *)(((uint)auStack_1b0 & 0xffffe000) + 8);
        if (uStack_19c < 0xfffffe94 && uStack_19c + 0x16c <= uVar7) {
          uVar7 = 0;
        }
        uStack_2c = uVar5;
        if ((uVar7 == 0) && (iVar1 = arm_copy_to_user(uStack_19c,auStack_194,0x16c), iVar1 == 0)) {
          fd_install(uVar5,uVar3);
          return 0;
        }
        fput(uVar3);
        put_unused_fd(uVar5);
        return 0xfffffff2;
      }
      put_unused_fd(uVar5);
      uVar5 = uVar3;
LAB_c0547784:
      if (uVar7 == 0) goto LAB_c054779e;
      piStack_1a4 = piVar2 + 1;
    }
LAB_c054778c:
    iVar1 = 0;
    piVar6 = piStack_1a4;
    do {
      piVar6 = piVar6 + 1;
      iVar1 = iVar1 + 1;
      gpiod_free(*piVar6);
    } while (iVar1 < (int)uVar7);
  }
LAB_c054779e:
  kfree(piVar2[1]);
LAB_c05477a6:
  kfree(piVar2);
  put_device(iStack_1a0);
  return uVar5;
}
