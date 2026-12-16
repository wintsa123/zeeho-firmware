// 功能：移除 mtdblock 设备：处理队列删除、sysfs 与 gendisk 清理并释放 MTD 及设备引用。
// 名称：mtdblock_remove_dev
// 地址：0xc05acaf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtdblock_remove_dev(int *param_1)

{
  code *pcVar1;
  int iVar2;

  iVar2 = mutex_trylock(&DAT_c0822c98);
  if (iVar2 != 0) {
    mutex_unlock(&DAT_c0822c98);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05ac974);
    (*pcVar1)();
  }
  if (param_1[0xe] != 0) {
    sysfs_remove_group(param_1[0xd] + 0x70);
  }
  del_gendisk(param_1[0xd]);
  destroy_workqueue(param_1[0xf]);
  disableIRQinterrupts();
  *(undefined4 *)(param_1[0x14] + 0x200) = 0;
  blk_start_queue(param_1[0x14]);
  mutex_lock(param_1 + 4);
  if (param_1[0xb] != 0) {
    if (*(code **)(*param_1 + 0x30) != (code *)0x0) {
      (**(code **)(*param_1 + 0x30))(param_1);
    }
    __put_mtd_device(param_1[3]);
  }
  param_1[3] = 0;
  mutex_unlock(param_1 + 4);
  blktrans_dev_put(param_1);
  return 0;
}
