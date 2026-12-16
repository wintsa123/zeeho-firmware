// 功能：初始化 htb 调度器：初始化看门狗定时器、设置类哈希表与等待树链表头、解析 TCA_HTB_INIT（校验版本为 3），初始化 8 棵优先级等待树与直接队列计数，读取 rate2quantum（缺省取设备 tx_queue_len，最小 1）和 defcls，记录 direct_qlen；属性缺失或格式错误返回 -EINVAL，哈希初始化失败返回错误。
// 名称：htb_init
// 地址：0xc0642674
// 组件：Linux
// 反编译器：Ghidra 12.2

int htb_init(int param_1,ushort *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_34 [8];
  int iStack_2c;
  int iStack_20;

  qdisc_watchdog_init(param_1 + 0x108,param_1);
  *(undefined4 *)(param_1 + 0xe4) = 0xffffffe0;
  *(undefined4 *)(param_1 + 0xf0) = 0xc0642665;
  *(int *)(param_1 + 0xe8) = param_1 + 0xe8;
  *(int *)(param_1 + 0xec) = param_1 + 0xe8;
  if (param_2 != (ushort *)0x0) {
    iVar1 = nla_parse(auStack_34,8,param_2 + 2,*param_2 - 4,&DAT_c06f8e94);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((iStack_2c != 0) && (*(int *)(iStack_2c + 4) == 3)) {
      iVar1 = qdisc_class_hash_init(param_1 + 0xc0);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = param_1 + 0x150;
      do {
        *(int *)iVar1 = iVar1;
        *(int *)(iVar1 + 4) = iVar1;
        iVar1 = iVar1 + 8;
      } while (iVar1 != param_1 + 400);
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0xfc) = 0;
      if (iStack_20 == 0) {
        uVar2 = *(undefined4 *)(**(int **)(param_1 + 0x2c) + 0x278);
      }
      else {
        uVar2 = *(undefined4 *)(iStack_20 + 4);
      }
      *(undefined4 *)(param_1 + 0xe0) = uVar2;
      iVar1 = *(int *)(iStack_2c + 8);
      if (iVar1 < 1) {
        iVar1 = 1;
      }
      *(int *)(param_1 + 0xd4) = iVar1;
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iStack_2c + 0xc);
      return 0;
    }
  }
  return -0x16;
}
