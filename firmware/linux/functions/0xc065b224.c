// 功能：启动监听：分配请求队列并清零相关字段，设置监听状态、清理旧路由，随后把套接字加入监听哈希。
// 名称：inet_csk_listen_start
// 地址：0xc065b224
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_csk_listen_start(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;

  reqsk_queue_alloc(param_1 + 0x260);
  *(undefined4 *)(param_1 + 0x138) = param_2;
  *(undefined4 *)(param_1 + 0x134) = 0;
  __memzero(param_1 + 0x2dc,0x14);
  *(undefined1 *)(param_1 + 0x12) = 10;
  pcVar5 = *(code **)(*(int *)(param_1 + 0x20) + 0x4c);
  iVar2 = (*pcVar5)(param_1,*(undefined2 *)(param_1 + 0xe),10,pcVar5,param_4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
    *(ushort *)(param_1 + 0x1d4) = *(ushort *)(param_1 + 0xe) << 8 | *(ushort *)(param_1 + 0xe) >> 8
    ;
    puVar4 = (undefined4 *)(param_1 + 0xc4);
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar3 = *puVar4;
      bVar1 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar1);
    *puVar4 = 0;
    dst_release(uVar3);
    iVar2 = (**(code **)(*(int *)(param_1 + 0x20) + 0x40))(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = -0x62;
  }
  *(undefined1 *)(param_1 + 0x12) = 7;
  return iVar2;
}
