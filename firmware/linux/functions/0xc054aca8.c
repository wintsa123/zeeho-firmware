// 功能：执行帧缓冲注销：先 unbind_console 解绑控制台，成功则 __unlink_framebuffer 注销设备节点；若 screen_base 存在且 fb_info 标志（+0x1bc bit0）表示由框架分配则 kfree；销毁 modelist、清空 registered_fb[minor]、递减注册计数 DAT_c0800c5c、调用 fb_cleanup_device；在 console_lock 下发通知链事件 6（FB_EVENT_FB_UNREGISTERED），最后 put_fb_info 释放引用并返回 0；解绑失败返回 -EINVAL。
// 名称：do_unregister_framebuffer
// 地址：0xc054aca8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_unregister_framebuffer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_18 [2];

  iVar1 = unbind_console();
  if (iVar1 == 0) {
    __unlink_framebuffer(param_1);
    if ((*(int *)(param_1 + 0x1a4) != 0) && (*(int *)(param_1 + 0x1bc) << 0x1f < 0)) {
      kfree();
    }
    fb_destroy_modelist(param_1 + 0x214);
    (&DAT_c0800bdc)[*(int *)(param_1 + 4)] = 0;
    DAT_c0800c5c = DAT_c0800c5c + -1;
    fb_cleanup_device(param_1);
    aiStack_18[0] = param_1;
    console_lock();
    fb_notifier_call_chain(6,aiStack_18);
    console_unlock();
    put_fb_info(param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
