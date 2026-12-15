// 功能：处理 PS/2 设备响应：把收到的字节写入响应缓冲区并推进计数，按需唤醒等待队列。
// 名称：ps2_handle_response
// 地址：0xc05e488c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ps2_handle_response(int param_1,undefined1 param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;

  if (*(char *)(param_1 + 0x24) == '\0') {
    uVar1 = *(uint *)(param_1 + 0x18) & 0xfffffffb;
  }
  else {
    bVar2 = *(char *)(param_1 + 0x24) - 1;
    uVar3 = (uint)bVar2;
    *(byte *)(param_1 + 0x24) = bVar2;
    *(undefined1 *)(param_1 + uVar3 + 0x1c) = param_2;
    if ((int)(*(uint *)(param_1 + 0x18) << 0x1d) < 0) {
      uVar1 = *(uint *)(param_1 + 0x18) & 0xfffffffb;
      *(uint *)(param_1 + 0x18) = uVar1;
      if (uVar3 == 0) goto LAB_c05e48b4;
      __wake_up(param_1 + 0x10,3,1,0);
      uVar3 = (uint)*(byte *)(param_1 + 0x24);
    }
    if (uVar3 != 0) {
      return 1;
    }
    uVar1 = *(uint *)(param_1 + 0x18);
  }
LAB_c05e48b4:
  *(uint *)(param_1 + 0x18) = uVar1 & 0xfffffffd;
  __wake_up(param_1 + 0x10,3,1,0);
  return 1;
}
