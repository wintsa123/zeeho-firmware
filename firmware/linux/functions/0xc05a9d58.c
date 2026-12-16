// 功能：分区读：调整偏移后调用主设备 mtd_read，并根据返回码（-EBADMSG）更新分区的 ECC 校正统计字段。
// 名称：part_read
// 地址：0xc05a9d58
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_read(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
              undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x238);
  iVar3 = *(int *)(iVar1 + 0xd8);
  iVar2 = *(int *)(iVar1 + 0xdc);
  iVar1 = (**(code **)(iVar1 + 0x68))
                    (iVar1,*(code **)(iVar1 + 0x68),param_3 + *(uint *)(param_1 + 0x240),
                     *(int *)(param_1 + 0x244) +
                     param_4 + (uint)CARRY4(param_3,*(uint *)(param_1 + 0x240)),param_5,param_6,
                     param_7);
  if (iVar1 == -0x4a) {
    *(int *)(param_1 + 0xdc) =
         (*(int *)(*(int *)(param_1 + 0x238) + 0xdc) + *(int *)(param_1 + 0xdc)) - iVar2;
    return;
  }
  *(int *)(param_1 + 0xd8) =
       (*(int *)(*(int *)(param_1 + 0x238) + 0xd8) + *(int *)(param_1 + 0xd8)) - iVar3;
  return;
}
