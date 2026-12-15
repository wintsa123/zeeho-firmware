// 功能：初始化 dst 结构：绑定协议操作表与设备（递增设备引用）、设置初始引用计数和过期标志、安装默认 input/output 回调，清零路由缓存/时间戳等字段。
// 名称：dst_init
// 地址：0xc062e8dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_init(int param_1,int param_2,int param_3,undefined4 param_4,undefined2 param_5,
             ushort param_6)

{
  uint uVar1;
  undefined1 auStack_90 [128];

  *(int *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 8) = 0;
  if (param_3 != 0) {
    disableIRQinterrupts();
    **(int **)(param_3 + 0x29c) = **(int **)(param_3 + 0x29c) + 1;
  }
  *(undefined4 *)(param_1 + 0x40) = param_4;
  *(undefined4 *)(param_1 + 0x28) = 0xc062e3cd;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffff8ad0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined **)(param_1 + 0x14) = &DAT_c06f86a5;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(int *)(param_1 + 0x10) = param_2;
  *(int *)(param_1 + 0x1c) = param_1;
  *(undefined2 *)(param_1 + 0x36) = param_5;
  *(ushort *)(param_1 + 0x30) = param_6;
  *(undefined4 *)(param_1 + 0x2c) = 0xc062e3d9;
  if ((int)((uint)param_6 << 0x1a) < 0) {
    return;
  }
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = *(uint *)(param_2 + 0x40);
  *(uint *)(param_2 + 0x40) = uVar1 + 1;
  *(uint *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + (uint)(0xfffffffe < uVar1);
  __local_bh_enable_ip(0xc062e94a,0x200);
  return;
}
