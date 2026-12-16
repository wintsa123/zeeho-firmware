// 功能：CPU 上线时解除 smpboot 线程暂停：加锁遍历并 kthread_unpark，解锁返回。
// 名称：smpboot_unpark_threads
// 地址：0xc0431ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 smpboot_unpark_threads(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  mutex_lock(&DAT_c0809284);
  if ((undefined4 **)DAT_c0809290 != &DAT_c0809290) {
    puVar2 = DAT_c0809290 + -1;
    uVar3 = param_1 & ~((int)param_1 >> 0x20);
    if ((int)param_1 < 0) {
      uVar3 = param_1 + 0x1f;
    }
    do {
      while (((1 << (param_1 & 0x1f) & puVar2[((int)uVar3 >> 5) + 10]) != 0 &&
             (*(char *)(puVar2 + 0xb) == '\0'))) {
        kthread_unpark(*(undefined4 *)*puVar2);
        puVar1 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar1 + -1;
        if ((undefined4 **)*puVar1 == &DAT_c0809290) goto LAB_c0431f5e;
      }
      puVar1 = puVar2 + 1;
      puVar2 = (undefined4 *)*puVar1 + -1;
    } while ((undefined4 **)*puVar1 != &DAT_c0809290);
  }
LAB_c0431f5e:
  mutex_unlock(&DAT_c0809284);
  return 0;
}
