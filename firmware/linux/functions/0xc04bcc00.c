// 功能：归还 AIO 请求配额：关中断把 param_2 加到 ctx+0x40 指向的请求计数上，当计数达到 ctx+0x44 批次大小的两倍时，循环用原子加把一批配额转移到 ctx+0x7c 的全局可用请求计数并从本地计数中扣除，直到低于阈值
// 名称：put_reqs_available
// 地址：0xc04bcc00
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_reqs_available(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;

  disableIRQinterrupts();
  puVar5 = *(uint **)(param_1 + 0x40);
  uVar2 = param_2 + *puVar5;
  *puVar5 = uVar2;
  iVar3 = *(int *)(param_1 + 0x44);
  if ((uint)(iVar3 << 1) <= uVar2) {
    piVar4 = (int *)(param_1 + 0x7c);
    do {
      HintPreloadData(piVar4);
      *puVar5 = uVar2 - iVar3;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + *(int *)(param_1 + 0x44);
      iVar3 = *(int *)(param_1 + 0x44);
      uVar2 = *puVar5;
    } while ((uint)(iVar3 << 1) <= uVar2);
  }
  return;
}
