// 功能：构造 8 字节 setup 包并分配控制 URB，调用 usb_start_wait_urb 同步发送控制传输，返回实际长度或错误码，超时参数由调用者给出。
// 名称：usb_control_msg
// 地址：0xc05c1bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_control_msg(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                   undefined2 param_5,undefined2 param_6,undefined4 param_7,ushort param_8,
                   undefined4 param_9)

{
  undefined1 *puVar1;
  int iVar2;
  int aiStack_2c [2];

  puVar1 = (undefined1 *)kmem_cache_alloc(_DAT_c08424ac,0x2400000);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    *puVar1 = param_4;
    puVar1[1] = param_3;
    *(undefined2 *)(puVar1 + 2) = param_5;
    *(undefined2 *)(puVar1 + 4) = param_6;
    *(ushort *)(puVar1 + 6) = param_8;
    iVar2 = usb_alloc_urb(0,0x2400000);
    if (iVar2 == 0) {
      iVar2 = -0xc;
    }
    else {
      *(undefined4 *)(iVar2 + 0x74) = 0;
      *(int *)(iVar2 + 0x28) = param_1;
      *(undefined4 *)(iVar2 + 0x40) = param_7;
      *(undefined4 *)(iVar2 + 0x78) = 0xc05c1a31;
      *(undefined4 *)(iVar2 + 0x30) = param_2;
      *(undefined1 **)(iVar2 + 0x5c) = puVar1;
      *(uint *)(iVar2 + 0x54) = (uint)param_8;
      iVar2 = usb_start_wait_urb(iVar2,param_9,aiStack_2c);
      if (-1 < iVar2) {
        iVar2 = aiStack_2c[0];
      }
    }
    if (*(int *)(param_1 + 0x270) << 0x12 < 0) {
      msleep(200);
    }
    kfree(puVar1);
  }
  return iVar2;
}
