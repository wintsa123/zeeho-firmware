// 功能：CPU 离线时暂停 smpboot 线程：加锁遍历并调用 kthread_park，解锁返回。
// 名称：smpboot_park_threads
// 地址：0xc0431f70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 smpboot_park_threads(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  mutex_lock(&DAT_c0809284);
  if (DAT_c0809294 != &DAT_c0809290) {
    puVar2 = DAT_c0809294 + -1;
    do {
      while ((*(int *)*puVar2 != 0 && (*(char *)(puVar2 + 0xb) == '\0'))) {
        kthread_park();
        puVar1 = puVar2 + 2;
        puVar2 = (undefined4 *)*puVar1 + -1;
        if ((undefined4 *)*puVar1 == &DAT_c0809290) goto LAB_c0431fb6;
      }
      puVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar1 + -1;
    } while ((undefined4 *)*puVar1 != &DAT_c0809290);
  }
LAB_c0431fb6:
  mutex_unlock(&DAT_c0809284);
  return 0;
}
