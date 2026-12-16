// 功能：初始化 SRCU 通知链头：初始化 mutex、SRCU 域和链表头，初始化失败时触发 software_udf 陷阱。
// 名称：srcu_init_notifier_head
// 地址：0xc04309dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void srcu_init_notifier_head(int param_1)

{
  code *pcVar1;
  int iVar2;

  __mutex_init(param_1,"&nh->mutex",&DAT_c08384e8);
  iVar2 = init_srcu_struct(param_1 + 0xc);
  if (iVar2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0430a00);
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}
