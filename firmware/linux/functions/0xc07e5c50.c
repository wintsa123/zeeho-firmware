// 功能：把 per-CPU 首块分配用到的位图迁移到常驻内存：为相关 chunk 各申请 512 字节并关中断复制旧元数据、替换指针，分配失败触发软件异常。
// 名称：percpu_init_late
// 地址：0xc07e5c50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void percpu_init_late(void)

{
  code *pcVar1;
  void *__dest;
  int iVar2;
  int *piVar3;
  int aiStack_24 [4];

  aiStack_24[2] = 0;
  aiStack_24[0] = _DAT_c0842480;
  aiStack_24[1] = _DAT_c0842474;
  piVar3 = aiStack_24;
  while( true ) {
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      return;
    }
    __dest = (void *)pcpu_mem_zalloc(0x200);
    if (__dest == (void *)0x0) break;
    disableIRQinterrupts();
    mmiocpy(__dest,*(void **)(iVar2 + 0x1c),0x200);
    *(void **)(iVar2 + 0x1c) = __dest;
    piVar3 = piVar3 + 1;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc07e5c7c);
  (*pcVar1)();
}
