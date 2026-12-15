// 功能：使 CPU 上线并初始化 policy：分配并初始化 policy 与 sysfs、关联 CPU、设置驱动频率表与限制、启动调速器并发送策略上线通知。
// 名称：cpufreq_online
// 地址：0xc05f2448
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpufreq_online(uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  code *pcVar6;
  int *piVar8;
  int *piVar7;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;

  puVar4 = DAT_c082c3bc;
  if (DAT_c082c3bc == (uint *)0x0) {
    puVar4 = (uint *)kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
    if (puVar4 == (uint *)0x0) {
      return -0xc;
    }
    puVar4[1] = 0;
    puVar4[2] = 0;
    iVar2 = kobject_init_and_add(puVar4 + 0x20,&DAT_c082c298,_DAT_c084af34,"policy%u",param_1);
    if (iVar2 != 0) {
      printk(&DAT_c077c840,"cpufreq_policy_alloc",iVar2);
      kobject_put(puVar4 + 0x20);
      kfree(puVar4);
      return -0xc;
    }
    puVar11 = puVar4 + 0x2c;
    puVar4[0x1e] = (uint)(puVar4 + 0x1e);
    puVar4[0x1f] = (uint)(puVar4 + 0x1e);
    __init_rwsem(puVar11,"&policy->rwsem",&DAT_c084afbc);
    __init_waitqueue_head(puVar4 + 0x33,"&policy->transition_wait",&DAT_c084afbc);
    puVar4[0x29] = 0;
    __init_waitqueue_head(puVar4 + 0x2a,"&x->wait",&DAT_c084afbc);
    uVar9 = 1;
    puVar4[0x16] = 0xffffffe0;
    puVar4[4] = param_1;
    puVar4[0x19] = 0xc05f2309;
    puVar4[0x17] = (uint)(puVar4 + 0x17);
    puVar4[0x18] = (uint)(puVar4 + 0x17);
  }
  else {
    uVar9 = param_1 + 0x1f & (int)param_1 >> 0x20;
    if (DAT_c082c3bc < (uint *)0xfffffffc) {
      uVar9 = param_1;
    }
    if (-1 < (int)((DAT_c082c3bc[((int)uVar9 >> 5) + 1] >> (param_1 & 0x1f)) << 0x1f)) {
      warn_slowpath_null("drivers/cpufreq/cpufreq.c",0x489);
    }
    if ((int)(*puVar4 << 0x1f) < 0) {
      if ((puVar4[(int)uVar9 >> 5] >> (param_1 & 0x1f) & 1) != 0) {
        return 0;
      }
      down_write(puVar4 + 0x2c);
      if ((((*(int *)(_DAT_c084af30 + 0x28) != 0) || (*(int *)(_DAT_c084af30 + 0x24) != 0)) &&
          (DAT_c084afac == '\0')) &&
         ((puVar4[0x10] != 0 && (pcVar6 = *(code **)(puVar4[0x10] + 0x1c), pcVar6 != (code *)0x0))))
      {
        (*pcVar6)(puVar4);
      }
      _set_bit(param_1,puVar4);
      if ((*(int *)(_DAT_c084af30 + 0x28) == 0) && (*(int *)(_DAT_c084af30 + 0x24) == 0)) {
        iVar2 = 0;
      }
      else {
        iVar2 = cpufreq_start_governor(puVar4);
        if (iVar2 != 0) {
          printk(&DAT_c077c63c,"cpufreq_add_policy_cpu");
        }
      }
      up_write(puVar4 + 0x2c);
      return iVar2;
    }
    puVar11 = puVar4 + 0x2c;
    uVar9 = 0;
    down_write(puVar11);
    puVar4[0x10] = 0;
    puVar4[4] = param_1;
    up_write(puVar11);
  }
  iVar2 = _DAT_c084af30;
  *puVar4 = *(uint *)(&DAT_c06cfeb8 + (((param_1 & 0x1f) + 1) - (param_1 >> 5)) * 4);
  iVar2 = (**(code **)(iVar2 + 0x18))(puVar4);
  if (iVar2 != 0) {
    uVar9 = uVar9 ^ 1;
    goto LAB_c05f24ce;
  }
  down_write(puVar11);
  if (uVar9 == 0) {
    *puVar4 = *puVar4 & DAT_c080082c & 1;
    puVar4[9] = puVar4[0x1a];
    puVar4[10] = puVar4[0x1b];
  }
  else {
    uVar3 = DAT_c080082c & *puVar4;
    puVar4[1] = *puVar4;
    puVar4[0x1b] = puVar4[10];
    *puVar4 = uVar3 & 1;
    puVar4[0x1a] = puVar4[9];
    DAT_c082c3bc = puVar4;
    add_cpu_dev_symlink(puVar4,0);
  }
  if ((*(code **)(_DAT_c084af30 + 0x3c) == (code *)0x0) || (*(int *)(_DAT_c084af30 + 0x20) != 0)) {
LAB_c05f2516:
    if (((int)((uint)*(byte *)(_DAT_c084af30 + 0x10) << 0x1a) < 0) &&
       (((*(int *)(_DAT_c084af30 + 0x28) != 0 || (*(int *)(_DAT_c084af30 + 0x24) != 0)) &&
        (iVar2 = cpufreq_frequency_table_get_index(puVar4,puVar4[0xb]), iVar2 == -0x16)))) {
      printk(&DAT_c077c8bc,"cpufreq_online",puVar4[4],puVar4[0xb]);
      iVar2 = __cpufreq_driver_target(puVar4,puVar4[0xb] - 1,0);
      if (iVar2 != 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)software_udf(2,0xc05f2868);
        (*pcVar6)();
      }
      printk(&DAT_c077c8f4,"cpufreq_online",puVar4[4],puVar4[0xb]);
    }
    if (uVar9 != 0) {
      if (*(int **)(_DAT_c084af30 + 0x58) != (int *)0x0) {
        piVar7 = *(int **)(_DAT_c084af30 + 0x58);
        do {
          piVar8 = piVar7 + 1;
          if (*piVar7 == 0) break;
          iVar2 = sysfs_create_file_ns(puVar4 + 0x20,*piVar7,0);
          if (iVar2 != 0) goto LAB_c05f277e;
          piVar7 = piVar8;
        } while (piVar8 != (int *)0x0);
      }
      puVar10 = puVar4 + 0x20;
      if (((*(int *)(_DAT_c084af30 + 0x3c) != 0) &&
          (iVar2 = sysfs_create_file_ns(puVar10,&DAT_c082c2bc,0), iVar2 != 0)) ||
         ((iVar2 = sysfs_create_file_ns(puVar10,&DAT_c082c2ac,0), iVar2 != 0 ||
          ((*(int *)(_DAT_c084af30 + 0x40) != 0 &&
           (iVar2 = sysfs_create_file_ns(puVar10,&DAT_c082c2cc,0), iVar2 != 0)))))) {
LAB_c05f277e:
        uVar9 = 0;
        goto LAB_c05f2782;
      }
      blocking_notifier_call_chain(&DAT_c082c260,3,puVar4);
      puVar1 = DAT_c082c258;
      disableIRQinterrupts();
      puVar10 = DAT_c082c258 + 1;
      DAT_c082c258 = puVar4 + 0x1e;
      *puVar10 = (uint)(puVar4 + 0x1e);
      puVar4[0x1e] = (uint)puVar1;
      puVar4[0x1f] = (uint)&DAT_c082c258;
    }
    blocking_notifier_call_chain(&DAT_c082c260,2,puVar4);
    iVar2 = cpufreq_init_policy(puVar4);
    if (iVar2 == 0) {
      up_write(puVar11);
      kobject_uevent(puVar4 + 0x20,0);
      if (*(code **)(_DAT_c084af30 + 0x54) == (code *)0x0) {
        return 0;
      }
      (**(code **)(_DAT_c084af30 + 0x54))(puVar4);
      return 0;
    }
    uVar9 = 1;
    printk(&DAT_c077c93c,"cpufreq_online",param_1,iVar2);
  }
  else {
    uVar3 = (**(code **)(_DAT_c084af30 + 0x3c))(puVar4[4]);
    puVar4[0xb] = uVar3;
    if (uVar3 != 0) goto LAB_c05f2516;
    uVar9 = uVar9 ^ 1;
    printk(&DAT_c077c89c,"cpufreq_online");
  }
LAB_c05f2782:
  iVar5 = get_cpu_device(0);
  sysfs_remove_link(iVar5 + 8,"cpufreq");
  up_write(puVar11);
  if (*(code **)(_DAT_c084af30 + 0x44) != (code *)0x0) {
    (**(code **)(_DAT_c084af30 + 0x44))(puVar4);
  }
LAB_c05f24ce:
  cpufreq_policy_free(puVar4,uVar9);
  return iVar2;
}
