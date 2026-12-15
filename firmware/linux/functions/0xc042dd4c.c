// 功能：分配并初始化工作队列：创建 wq 结构、拷贝名称与属性，为 per-cpu/unbound 建立 pwq、启动初始 worker，并注册 sysfs，是 alloc_workqueue 的核心。
// 名称：__alloc_workqueue_key
// 地址：0xc042dd4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __alloc_workqueue_key
                (char *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined1 param_6)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;

  if (((uint)(param_3 == 1) & param_2 >> 1) != 0) {
    param_2 = param_2 | 0x20000;
  }
  if (((int)(param_2 << 0x18) < 0) && (DAT_c08384b0 != '\0')) {
    param_2 = param_2 | 2;
    piVar2 = (int *)kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
joined_r0xc042dfa8:
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar3 = alloc_workqueue_attrs(0x24000c0);
    piVar2[0x14] = iVar3;
    if (iVar3 == 0) goto LAB_c042df34;
  }
  else {
    if ((int)(param_2 << 0x1e) < 0) {
      piVar2 = (int *)kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
      goto joined_r0xc042dfa8;
    }
    piVar2 = (int *)kmem_cache_alloc(_DAT_c084249c,0x24080c0);
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  piVar7 = piVar2 + 0x17;
  vsnprintf((char *)piVar7,0x18,param_1,&param_6);
  if (param_3 == 0) {
    iVar3 = 0x100;
  }
  else {
    iVar3 = param_3;
    if (0x1ff < param_3 - 1U) {
      if (param_3 < 1) {
        iVar3 = 1;
      }
      if (0x1ff < iVar3) {
        iVar3 = 0x200;
      }
      printk(&DAT_c074df58,param_3,piVar7,1,0x200);
    }
  }
  piVar9 = piVar2 + 4;
  piVar2[0x13] = iVar3;
  piVar2[0x20] = param_2;
  piVar8 = piVar2 + 2;
  __mutex_init(piVar9,"&wq->mutex",&DAT_c08384b4);
  iVar6 = piVar2[0x20];
  piVar2[0xc] = (int)(piVar2 + 0xb);
  piVar2[9] = 0;
  iVar3 = (iVar6 << 0x1b) >> 0x1f;
  *piVar2 = (int)piVar2;
  piVar2[0xb] = (int)(piVar2 + 0xb);
  piVar2[0xd] = (int)(piVar2 + 0xd);
  piVar2[1] = (int)piVar2;
  piVar2[0xf] = (int)(piVar2 + 0xf);
  piVar2[3] = (int)piVar8;
  piVar2[0xe] = (int)(piVar2 + 0xd);
  piVar2[0x10] = (int)(piVar2 + 0xf);
  piVar2[2] = (int)piVar8;
  if (iVar6 << 0x1e < 0) {
    iVar3 = iVar3 * -4;
    if (iVar6 << 0xe < 0) {
      iVar3 = apply_workqueue_attrs(piVar2,*(undefined4 *)(&DAT_c08384b4 + iVar3));
      if (iVar3 == 0) {
        if ((*piVar2 != piVar2[0x15] + 0x60) || (*piVar2 != piVar2[1])) {
          warn_slowpath_fmt("kernel/workqueue.c",0xf35,
                            "ordering guarantee broken for workqueue %s\n",piVar7);
        }
        goto LAB_c042de48;
      }
    }
    else {
      iVar3 = apply_workqueue_attrs(piVar2,*(undefined4 *)(&DAT_c08384bc + iVar3));
    }
    if (iVar3 < 0) {
LAB_c042df2c:
      if (piVar2[0x14] != 0) {
        kfree();
      }
LAB_c042df34:
      kfree(piVar2);
      return (int *)0x0;
    }
  }
  else {
    puVar4 = (undefined4 *)__alloc_percpu(0x100);
    piVar2[0x21] = (int)puVar4;
    if (puVar4 == (undefined4 *)0x0) goto LAB_c042df2c;
    if (((uint)puVar4 & 0xff) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc042e062);
      (*pcVar1)();
    }
    __memzero(puVar4,0x100);
    puVar4[0x16] = puVar4 + 0x16;
    puVar4[0x18] = puVar4 + 0x18;
    puVar4[0x17] = puVar4 + 0x16;
    puVar4[0x1a] = puVar4 + 0x1a;
    puVar4[0x19] = puVar4 + 0x18;
    puVar4[0x1b] = puVar4 + 0x1a;
    puVar4[0x1f] = 0xc042b4fd;
    puVar4[3] = 0xffffffff;
    puVar4[4] = 1;
    puVar4[0x1c] = 0xffffffe0;
    puVar4[0x1d] = puVar4 + 0x1d;
    puVar4[0x1e] = puVar4 + 0x1d;
    *puVar4 = &DAT_c0808ba4 + iVar3 * -0x6c;
    puVar4[1] = piVar2;
    mutex_lock(piVar9);
    link_pwq(puVar4);
    mutex_unlock(piVar9);
  }
LAB_c042de48:
  if ((int)(param_2 << 0x1c) < 0) {
    iVar3 = alloc_worker_constprop_0();
    if (iVar3 == 0) goto LAB_c042dfda;
    *(int **)(iVar3 + 0x54) = piVar2;
    uVar5 = kthread_create_on_node(0xc042c559,iVar3,0xffffffff,"%s",piVar7);
    *(uint *)(iVar3 + 0x20) = uVar5;
    if (0xfffff000 < uVar5) {
      kfree(iVar3);
      goto LAB_c042dfda;
    }
    piVar2[0x11] = iVar3;
    kthread_bind_mask(*(undefined4 *)(iVar3 + 0x20),&DAT_c0800828);
    wake_up_process(*(undefined4 *)(iVar3 + 0x20));
  }
  if ((-1 < piVar2[0x20] << 0x19) || (iVar3 = workqueue_sysfs_register(piVar2), iVar3 == 0)) {
    mutex_lock(&DAT_c0808aa8);
    mutex_lock(piVar9);
    for (piVar7 = (int *)*piVar2; piVar2 != piVar7; piVar7 = (int *)*piVar7) {
      pwq_adjust_max_active(piVar7 + -0x18);
    }
    mutex_unlock(piVar9);
    piVar2[2] = (int)&DAT_c0808b18;
    piVar2[3] = (int)DAT_c0808b1c;
    *DAT_c0808b1c = (int)piVar8;
    DAT_c0808b1c = piVar8;
    mutex_unlock(&DAT_c0808aa8);
    return piVar2;
  }
LAB_c042dfda:
  destroy_workqueue(piVar2);
  return (int *)0x0;
}
