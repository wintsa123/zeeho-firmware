// 功能：debugfs 创建普通文件核心实现：必要时补全 S_IFREG 标志，start_creating 建立 dentry，分配 inode 并填入模式、i_private 与 fops，d_instantiate 后解锁并发出 fsnotify 事件。
// 名称：__debugfs_create_file
// 地址：0xc04eca74
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __debugfs_create_file
               (undefined4 param_1,ushort param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  code *pcVar1;
  uint uVar2;
  ushort *puVar3;

  if ((param_2 & 0xf000) == 0) {
    param_2 = param_2 | 0x8000;
  }
  else if ((param_2 & 0xf000) != 0x8000) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04ecae8);
    (*pcVar1)();
  }
  uVar2 = start_creating(param_1,param_3);
  if (uVar2 < 0xfffff001) {
    puVar3 = (ushort *)debugfs_get_inode(*(undefined4 *)(uVar2 + 0x5c));
    if (puVar3 == (ushort *)0x0) {
      uVar2 = failed_creating(uVar2);
      return uVar2;
    }
    *puVar3 = param_2;
    *(undefined4 *)(puVar3 + 0x90) = param_4;
    *(undefined4 *)(puVar3 + 0x5e) = param_5;
    *(undefined4 *)(uVar2 + 100) = param_6;
    d_instantiate(uVar2);
    fsnotify(*(undefined4 *)(*(int *)(uVar2 + 0x10) + 0x28),0x100,*(undefined4 *)(uVar2 + 0x28),2,
             *(undefined4 *)(uVar2 + 0x20),0);
    up_write(*(int *)(*(int *)(uVar2 + 0x10) + 0x28) + 100);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
