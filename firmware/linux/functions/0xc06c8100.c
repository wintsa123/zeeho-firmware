// 功能：SIOCGIWSTATS 的 ioctl 处理辅助：从 netdev 的 wireless_handlers 取 get_stats 回调，调用得到 iw_statistics 并拷贝 16 字节到用户输出结构，写回长度0x20；若未取到统计则保留 quality 状态位清除逻辑，设备无无线处理或回调时返回-EOPNOTSUPP。
// 名称：iw_handler_get_iwstats
// 地址：0xc06c8100
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 iw_handler_get_iwstats(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;

  if (*(int **)(param_1 + 0x1cc) == (int *)0x0) {
    return 0xffffffa1;
  }
  iVar5 = **(int **)(param_1 + 0x1cc);
  if ((((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 0x228), iVar5 == 0)) ||
      (pcVar6 = *(code **)(iVar5 + 8), pcVar6 == (code *)0x0)) ||
     (puVar1 = (undefined4 *)(*pcVar6)(), puVar1 == (undefined4 *)0x0)) {
    return 0xffffffa1;
  }
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  uVar4 = puVar1[3];
  *param_4 = *puVar1;
  param_4[1] = uVar2;
  param_4[2] = uVar3;
  param_4[3] = uVar4;
  uVar2 = puVar1[5];
  uVar3 = puVar1[6];
  uVar4 = puVar1[7];
  param_4[4] = puVar1[4];
  param_4[5] = uVar2;
  param_4[6] = uVar3;
  param_4[7] = uVar4;
  *(undefined2 *)(param_3 + 4) = 0x20;
  if (*(short *)(param_3 + 6) != 0) {
    *(byte *)((int)puVar1 + 5) = *(byte *)((int)puVar1 + 5) & 0xf8;
  }
  return 0;
}
