// 功能：让克隆 bio 继承源 bio 的块 cgroup 关联：源 bio 存在关联时调用 bio_associate_blkcg，目标已关联时触发告警。
// 名称：bio_clone_blkcg_association
// 地址：0xc0518930
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_clone_blkcg_association
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if (*(int *)(param_2 + 0x4c) == 0) {
    return;
  }
  iVar1 = bio_associate_blkcg();
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("block/bio.c",0x7fa,extraout_r2,param_4);
  return;
}
