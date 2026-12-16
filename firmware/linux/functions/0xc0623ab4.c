// 功能：从全局 NAPI 哈希表删除指定 napi：关中断下按 napi_id 哈希摘除节点并清除 NAPI_STATE_HASHED 状态位，返回是否实际删除（1/0）。
// 名称：napi_hash_del
// 地址：0xc0623ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 napi_hash_del(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  piVar2 = (int *)((uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  disableIRQinterrupts();
  uVar3 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar3 & 0xfffffff7;
  uVar1 = 0;
  if ((uVar3 & 8) != 0) {
    iVar4 = *(int *)(param_1 + 0x60);
    piVar2 = *(int **)(param_1 + 100);
    *piVar2 = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 4) = piVar2;
    }
    uVar1 = 1;
    *(undefined4 *)(param_1 + 100) = 0x200;
  }
  return CONCAT44(piVar2,uVar1);
}
