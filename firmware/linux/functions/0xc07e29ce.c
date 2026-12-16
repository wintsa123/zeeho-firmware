// 功能：初始化 workqueues。
// 名称：init_workqueues
// 地址：0xc07e29ce
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e2bb8) */
/* WARNING: Removing unreachable block (ram,0xc07e2bbc) */
/* WARNING: Removing unreachable block (ram,0xc07e2bc0) */
/* WARNING: Removing unreachable block (ram,0xc07e2bc4) */
/* WARNING: Removing unreachable block (ram,0xc07e2bc8) */
/* WARNING: Removing unreachable block (ram,0xc07e2bcc) */
/* WARNING: Removing unreachable block (ram,0xc07e2bd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_workqueues(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 auStack_30 [3];

  iVar6 = 0;
  _DAT_c08383a4 = DAT_c0800828;
  auStack_30[1] = 0xffffffec;
  auStack_30[0] = 0;
  _DAT_c08383a0 = kmem_cache_create("pool_workqueue",0x100,0x100,0x40000,0);
  puVar4 = &DAT_c0808ba4;
  while (iVar2 = init_worker_pool(puVar4), iVar2 == 0) {
    uVar3 = auStack_30[iVar6];
    *puVar4 = 0;
    *(undefined4 *)(puVar4[0x65] + 4) = 1;
    *(undefined4 *)puVar4[0x65] = uVar3;
    puVar4[1] = 0;
    mutex_lock(&DAT_c0808aa8);
    iVar2 = idr_alloc(&DAT_c0838384,puVar4,0,0x7ffffff,0x24000c0);
    if (iVar2 < 0) break;
    puVar4[2] = iVar2;
    puVar4 = puVar4 + 0x6c;
    mutex_unlock(&DAT_c0808aa8);
    if (iVar6 != 0) {
      DAT_c0808bb0 = DAT_c0808bb0 & 0xfffffffb;
      iVar2 = create_worker(&DAT_c0808ba4);
      if (iVar2 != 0) {
        DAT_c0808d60 = DAT_c0808d60 & 0xfffffffb;
        iVar2 = create_worker(&DAT_c0808d54);
        if (iVar2 != 0) {
          iVar2 = 0;
          piVar5 = (int *)&DAT_c08384bc;
          piVar7 = (int *)&DAT_c08384b4;
          goto LAB_c07e2ace;
        }
      }
      break;
    }
    iVar6 = 1;
  }
LAB_c07e2bce:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc07e2bce);
  (*pcVar1)();
LAB_c07e2ace:
  puVar4 = (undefined4 *)alloc_workqueue_attrs(0x24000c0);
  if (puVar4 == (undefined4 *)0x0) goto LAB_c07e2bce;
  uVar3 = auStack_30[iVar2];
  *puVar4 = uVar3;
  *piVar5 = (int)puVar4;
  puVar4 = (undefined4 *)alloc_workqueue_attrs(0x24000c0);
  if (puVar4 == (undefined4 *)0x0) goto LAB_c07e2bce;
  *puVar4 = uVar3;
  *(char *)(puVar4 + 2) = (char)iVar6;
  *piVar7 = (int)puVar4;
  if (iVar2 == 1) {
    DAT_c080083c = __alloc_workqueue_key("events",0,0,0,0);
                    /* WARNING: Read-only address (ram,0xc080083c) is written */
    DAT_c0800840 = __alloc_workqueue_key("events_highpri",0x10,0,0,0);
    DAT_c0800844 = __alloc_workqueue_key("events_long",0,0,0,0);
    DAT_c0800848 = __alloc_workqueue_key("events_unbound",2,0x200,0,0);
    DAT_c080084c = __alloc_workqueue_key("events_freezable",4,0,0,0);
    DAT_c0800850 = __alloc_workqueue_key("events_power_efficient",0x80,0,0,0);
    DAT_c0800854 = __alloc_workqueue_key("events_freezable_power_efficient",0x84,0,0,0);
    goto LAB_c07e2bce;
  }
  iVar2 = 1;
  piVar5 = piVar5 + 1;
  piVar7 = piVar7 + 1;
  goto LAB_c07e2ace;
}
