// 功能：清理 whiteout 文件：持父目录写锁遍历条目链表，对标记为 whiteout 的名字在 upper 中 lookup_one_len 并调用 ovl_cleanup 删除，lookup 失败时打印告警，最后解锁。
// 名称：ovl_cleanup_whiteouts
// 地址：0xc04ebf84
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_cleanup_whiteouts(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;

  down_write(*(int *)(param_1 + 0x28) + 100);
  for (piVar2 = (int *)*param_2; param_2 != piVar2; piVar2 = (int *)*piVar2) {
    if (*(char *)(piVar2 + 6) != '\0') {
      uVar1 = lookup_one_len((int)piVar2 + 0x19,param_1,piVar2[-4]);
      if (uVar1 < 0xfffff001) {
        if (*(int *)(uVar1 + 0x28) != 0) {
          ovl_cleanup(*(undefined4 *)(param_1 + 0x28),uVar1);
        }
        dput(uVar1);
      }
      else {
        printk(&DAT_c075a468,*(undefined4 *)(param_1 + 0x20),piVar2[-4],(int)piVar2 + 0x19,uVar1);
      }
    }
  }
  up_write(*(int *)(param_1 + 0x28) + 100);
  return;
}
