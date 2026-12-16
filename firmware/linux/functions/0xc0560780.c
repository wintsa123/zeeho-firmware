// 功能：初始化虚拟控制台：设置原点、复位终端状态、初始化 paste_wait 等待队列并调用 reset_terminal。
// 名称：vc_init
// 地址：0xc0560780
// 组件：Linux
// 反编译器：Ghidra 12.2

void vc_init(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;

  *(int *)(param_1 + 0xac) = param_3;
  *(int *)(param_1 + 0xb0) = param_2;
  *(int *)(param_1 + 0xb4) = param_3 * 2;
  *(int *)(param_1 + 0xd8) = param_2 * param_3 * 2;
  set_origin();
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xbc);
  reset_vc(param_1);
  puVar1 = (undefined *)((int)&DAT_c081e808 + 3);
  puVar3 = &DAT_c081e81b;
  puVar4 = &UNK_c081e82b;
  iVar2 = param_1;
  do {
    puVar1 = puVar1 + 1;
    *(undefined *)(iVar2 + 0x1a4) = *puVar1;
    puVar3 = puVar3 + 1;
    *(undefined *)(iVar2 + 0x1a5) = *puVar3;
    puVar4 = puVar4 + 1;
    *(undefined *)(iVar2 + 0x1a6) = *puVar4;
    iVar2 = iVar2 + 3;
  } while (puVar1 != &DAT_c081e81b);
  *(undefined1 *)(param_1 + 0xe3) = 8;
  *(undefined1 *)(param_1 + 0xde) = 7;
  *(undefined1 *)(param_1 + 0xe1) = 3;
  *(undefined1 *)(param_1 + 0xe2) = 2;
  __init_waitqueue_head(param_1 + 0x170,"&vc->paste_wait",&DAT_c0848e14);
  reset_terminal(param_1,param_4);
  return;
}
