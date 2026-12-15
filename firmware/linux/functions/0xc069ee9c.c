// 功能：创建并初始化 inet6_dev：分配结构、初始化组播/定时器/SNMP/随机 IID，生成链路本地地址并注册 sysctl，最后挂入网络命名空间设备链表。
// 名称：ipv6_add_dev
// 地址：0xc069ee9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ipv6_add_dev(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  byte bVar13;
  uint in_cpsr;
  undefined8 uVar14;

  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0x16a);
    dump_stack();
  }
  if (*(uint *)(param_1 + 0x150) < 0x500) {
    piVar8 = (int *)&DAT_ffffffea;
  }
  else {
    piVar8 = (int *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
    if (piVar8 != (int *)0x0) {
      *piVar8 = param_1;
      piVar8[1] = (int)(piVar8 + 1);
      piVar8[2] = (int)(piVar8 + 1);
      init_timer_key(piVar8 + 0x5b,0,0,0,param_4);
      piVar8[0x5f] = (int)piVar8;
      piVar8[0x5e] = -0x3f95f10f;
      mmiocpy(piVar8 + 0x2a,(void *)0x0,0xb4);
      if ((char)piVar8[0x4f] == '\0') {
        uVar5 = 0;
      }
      else {
        uVar5 = 2;
      }
      piVar8[0x2c] = *(int *)(param_1 + 0x150);
      *(undefined1 *)((int)piVar8 + 0x189) = uVar5;
      uVar14 = neigh_parms_alloc(param_1,&DAT_c0832b40);
      iVar3 = (int)((ulonglong)uVar14 >> 0x20);
      piVar8[0x29] = (int)uVar14;
      if ((int)uVar14 != 0) {
        if (piVar8[0x2a] != 0) {
          dev_disable_lro(param_1);
        }
        disableIRQinterrupts();
        **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + 1;
        bVar13 = (in_cpsr >> 0x1b & 1) != 0;
        iVar3 = __alloc_percpu(0x128,8);
        piVar8[0x58] = iVar3;
        cVar11 = iVar3 < 0;
        cVar12 = iVar3 == 0;
        cVar9 = '\x01';
        cVar10 = '\0';
        if (!(bool)cVar12) {
          iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
          piVar8[0x59] = iVar3;
          cVar11 = iVar3 < 0;
          cVar12 = iVar3 == 0;
          cVar9 = '\x01';
          cVar10 = '\0';
          if (!(bool)cVar12) {
            iVar3 = kmem_cache_alloc(_DAT_c08424c0,0x24080c0);
            piVar8[0x5a] = iVar3;
            cVar11 = iVar3 < 0;
            cVar12 = iVar3 == 0;
            cVar9 = '\x01';
            cVar10 = '\0';
            if (!(bool)cVar12) {
              iVar3 = snmp6_register_dev(piVar8);
              if (iVar3 < 0) {
                piVar4 = (int *)&DAT_fffffff4;
              }
              else {
                piVar4 = piVar8 + 0x1d;
                HintPreloadData(piVar4);
                do {
                  ExclusiveAccess(piVar4);
                  bVar2 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar2);
                *piVar4 = *piVar4 + 1;
                uVar6 = *(uint *)(param_1 + 0x140);
                if ((uVar6 & 0x88) != 0) {
                  piVar8[0x49] = -1;
                }
                if ((*(short *)(param_1 + 0x154) == 0x308) &&
                   (*(int *)(param_1 + 0x144) << 0x1c < 0)) {
                  printk(&DAT_c078a03c,param_1);
                  uVar6 = *(uint *)(param_1 + 0x140);
                  piVar8[0x31] = 0;
                }
                piVar8[0x20] = -1;
                piVar8[0x23] = (int)(piVar8 + 0x23);
                piVar8[0x24] = (int)(piVar8 + 0x23);
                if (((int)(uVar6 << 0x1c) < 0) ||
                   (uVar6 = (uint)*(ushort *)(param_1 + 0x154),
                   uVar6 - 0x300 < 2 || (uVar6 == 0xfffe || uVar6 == 0x308))) {
                  piVar8[0x38] = -1;
                }
                else {
                  ipv6_regen_rndid(piVar8);
                }
                iVar3 = *(int *)(param_1 + 0x30);
                piVar8[0x25] = 0;
                piVar8[0x26] = 0;
                piVar8[0x27] = 0;
                piVar8[0x28] = 0;
                if (((iVar3 << 0x1f < 0) &&
                    (*(char *)(param_1 + 0x14c) == '\0' || *(char *)(param_1 + 0x14c) == '\x06')) &&
                   (*(int *)(param_1 + 0x22c) != 0)) {
                  iVar7 = *(int *)(param_1 + 0x228);
                  iVar3 = 0;
                  do {
                    puVar1 = (undefined4 *)(iVar7 + 4);
                    iVar3 = iVar3 + 1;
                    iVar7 = iVar7 + 0x78;
                    if ((undefined *)*puVar1 != &DAT_c082f7b0) {
                      piVar8[0x1e] = piVar8[0x1e] | 0x80000000;
                      break;
                    }
                  } while (iVar3 != *(int *)(param_1 + 0x22c));
                }
                ipv6_mc_init_dev(piVar8);
                piVar8[99] = -30000;
                piVar4 = (int *)addrconf_sysctl_register(piVar8);
                if (piVar4 == (int *)0x0) {
                  *(int **)(param_1 + 0x1c4) = piVar8;
                  ipv6_dev_mc_inc(param_1,&DAT_c06fd0b4);
                  ipv6_dev_mc_inc(param_1,&DAT_c06fd0d4);
                  if (piVar8[0x2a] == 0) {
                    return piVar8;
                  }
                  if (*(int *)(param_1 + 0x140) << 0x13 < 0) {
                    ipv6_dev_mc_inc(param_1,&DAT_c06fd0c4);
                    return piVar8;
                  }
                  return piVar8;
                }
                ipv6_mc_destroy_dev(piVar8);
                snmp6_unregister_dev(piVar8);
              }
              neigh_parms_release(&DAT_c0832b40,piVar8[0x29]);
              piVar8[0x1f] = 1;
              in6_dev_finish_destroy(piVar8);
              return piVar4;
            }
            kfree(piVar8[0x59]);
          }
          free_percpu(piVar8[0x58]);
        }
        neigh_parms_release(&DAT_c0832b40,piVar8[0x29]);
        iVar3 = (uint)(byte)(cVar11 << 4 | cVar12 << 3 | cVar9 << 2 | cVar10 << 1 | bVar13) << 0x1b;
        disableIRQinterrupts();
        **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + -1;
      }
      kfree(piVar8,iVar3);
      return (int *)&DAT_fffffff4;
    }
    piVar8 = (int *)&DAT_fffffff4;
  }
  return piVar8;
}
