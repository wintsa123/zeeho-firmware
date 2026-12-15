// 功能：初始化 kmem_cache 的 per-CPU 缓存结构：系统尚未启动完成(slab_state<4)时分配 per-cpu 数组(__alloc_percpu)并初始化计数，否则调用 enable_cpucache；按 CPU 数量选择静态共享 array_cache 或 kmem_cache_alloc 动态分配并初始化链表/计数/批大小；初始化 slab 的 cpu_cache 字段与 node 列表，失败时触发 software_udf 或返回1表示需要重试。
// 名称：setup_cpu_cache
// 地址：0xc06cbf74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 setup_cpu_cache(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r1_00;

  if (3 < _DAT_c0842490) {
    uVar4 = enable_cpucache();
    return uVar4;
  }
  puVar2 = (undefined4 *)__alloc_percpu(0x14,4,param_3,_DAT_c0842490,param_4);
  if (puVar2 == (undefined4 *)0x0) {
    *param_1 = 0;
    return 1;
  }
  *puVar2 = 0;
  puVar2[1] = 1;
  puVar2[2] = 1;
  puVar2[3] = 0;
  *param_1 = (int)puVar2;
  if (_DAT_c0842490 == 0) {
    *(undefined4 **)(_DAT_c084248c + 0x58) = &DAT_c07fb5a0;
    __aeabi_uidivmod();
    iVar3 = param_1[0x16];
    DAT_c07fb5d0 = extraout_r1 + -0x73a0;
  }
  else if (_DAT_c0842490 == 1) {
    param_1[0x16] = (int)&DAT_c07fb5d8;
    __aeabi_uidivmod(param_1);
    DAT_c07fb608 = extraout_r1_00 + -0x73a0;
    iVar3 = param_1[0x16];
  }
  else {
    iVar3 = kmem_cache_alloc(_DAT_c08424ac,param_2);
    param_1[0x16] = iVar3;
    if (iVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06cc032);
      (*pcVar1)();
    }
    *(int *)(iVar3 + 8) = iVar3 + 8;
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)iVar3 = iVar3;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(int *)(iVar3 + 0xc) = iVar3 + 8;
    *(int *)(iVar3 + 0x14) = iVar3 + 0x10;
    *(int *)(iVar3 + 0x10) = iVar3 + 0x10;
  }
  *(uint *)(iVar3 + 0x30) = (uint)param_1 % 400 - 0x73a0;
  *(undefined4 *)*param_1 = 0;
  *(undefined4 *)(*param_1 + 4) = 1;
  *(undefined4 *)(*param_1 + 8) = 1;
  *(undefined4 *)(*param_1 + 0xc) = 0;
  param_1[1] = 1;
  param_1[2] = 1;
  return 0;
}
