// 功能：CPU 上线回调：加锁遍历各 worker_pool，唤醒尚未绑定到该 CPU 的 worker 并启用 per-cpu pwq，使工作队列使用新上线 CPU。
// 名称：workqueue_online_cpu
// 地址：0xc042d6f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 workqueue_online_cpu(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  char in_CY;
  int aiStack_2c [2];

  mutex_lock(&DAT_c0808aa8);
  uVar4 = param_1 + 0x1f & (int)param_1 >> 0x20;
  if (in_CY == '\0') {
    uVar4 = param_1;
  }
  aiStack_2c[0] = 0;
  while (puVar2 = (uint *)idr_get_next(&DAT_c0838384,aiStack_2c), puVar1 = DAT_c0808b18,
        puVar2 != (uint *)0x0) {
    mutex_lock(puVar2 + 0x58);
    if (*puVar2 == param_1) {
      for (puVar3 = (uint *)puVar2[0x5b]; puVar2 + 0x5b != puVar3; puVar3 = (uint *)*puVar3) {
        if ((-1 < *(int *)(puVar2[0x65] + 4) << 0x1f) && (DAT_c0834701 == '\0')) {
          DAT_c0834701 = '\x01';
          warn_slowpath_null("kernel/workqueue.c",0x11f9);
        }
      }
      disableIRQinterrupts();
      if ((int)(puVar2[3] << 0x1d) < 0) {
        puVar2[3] = puVar2[3] & 0xfffffffb;
        puVar3 = (uint *)puVar2[0x5b];
        while (puVar2 + 0x5b != puVar3) {
          uVar5 = puVar3[3];
          if ((int)(uVar5 << 0x1d) < 0) {
            wake_up_process(puVar3[-2]);
          }
          if ((-1 < (int)(uVar5 << 0x18)) && (DAT_c0834702 == '\0')) {
            DAT_c0834702 = '\x01';
            warn_slowpath_null("kernel/workqueue.c",0x1227);
          }
          puVar3[3] = uVar5 & 0xffffff7f | 0x100;
          puVar3 = (uint *)*puVar3;
        }
      }
      enableIRQinterrupts();
    }
    else if (((int)*puVar2 < 0) &&
            ((*(uint *)(puVar2[0x65] + 4 + ((int)uVar4 >> 5) * 4) & 1 << (param_1 & 0x1f)) != 0)) {
      _DAT_c08384ac = *(uint *)(puVar2[0x65] + 4) & DAT_c080082c & 1;
      for (puVar3 = (uint *)puVar2[0x5b]; puVar2 + 0x5b != puVar3; puVar3 = (uint *)*puVar3) {
        if ((-1 < (int)(_DAT_c08384ac << 0x1f)) && (DAT_c0834703 == '\0')) {
          DAT_c0834703 = '\x01';
          warn_slowpath_null("kernel/workqueue.c",0x1249);
        }
      }
    }
    mutex_unlock(puVar2 + 0x58);
    aiStack_2c[0] = aiStack_2c[0] + 1;
  }
  for (; (undefined4 **)puVar1 != &DAT_c0808b18; puVar1 = (undefined4 *)*puVar1) {
  }
  mutex_unlock(&DAT_c0808aa8);
  return 0;
}
