// 功能：重新初始化 tag set 中的全部请求：当 tag_set 提供 init_request 回调时，遍历各 hw 队列已分配的每个请求并调用该回调，返回错误码或 0。
// 名称：blk_mq_reinit_tagset
// 地址：0xc05229c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_mq_reinit_tagset(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  if ((*(int *)(*(int *)(param_1 + 4) + 0x20) != 0) && (uVar2 = *(uint *)(param_1 + 8), uVar2 != 0))
  {
    uVar5 = 0;
    do {
      puVar4 = *(uint **)(*(int *)(param_1 + 0x28) + uVar5 * 4);
      if ((puVar4 != (uint *)0x0) && (uVar3 = *puVar4, uVar3 != 0)) {
        uVar2 = 0;
        do {
          if (*(int *)(puVar4[0x15] + uVar2 * 4) != 0) {
            iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(*(undefined4 *)(param_1 + 0x24));
            if (iVar1 != 0) {
              return iVar1;
            }
            uVar3 = *puVar4;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar3);
        uVar2 = *(uint *)(param_1 + 8);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  return 0;
}
