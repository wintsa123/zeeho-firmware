// 功能：帧缓冲 release 回调：从 file->private_data 取 fb_info，加 fb_info->lock（+0xc）；若 fbops->fb_release（+8）存在则以 (fb_info, 1) 调用；随后 module_put(fbops->owner) 释放模块引用、解锁并 put_fb_info 递减引用计数，返回 0。
// 名称：fb_release
// 地址：0xc054b064
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_release(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x78);
  mutex_lock(iVar3 + 0xc);
  puVar2 = *(undefined4 **)(iVar3 + 0x220);
  pcVar1 = (code *)puVar2[2];
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(iVar3,1,pcVar1,puVar2,param_4);
    puVar2 = *(undefined4 **)(iVar3 + 0x220);
  }
  module_put(*puVar2);
  mutex_unlock(iVar3 + 0xc);
  put_fb_info(iVar3);
  return 0;
}
