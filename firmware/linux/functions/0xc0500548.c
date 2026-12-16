// 功能：比较两个 key 在 assoc_array 中的对象差异：调用 hash_key_type_and_desc 计算各自哈希并返回首个不同位的位置，用于节点分裂。
// 名称：keyring_diff_objects
// 地址：0xc0500548
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyring_diff_objects(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;

  param_1 = param_1 & 0xfffffffc;
  uVar1 = hash_key_type_and_desc(param_1 + 0x48);
  uVar2 = hash_key_type_and_desc(param_2);
  if (uVar1 == uVar2) {
    uVar5 = *(uint *)(param_1 + 0x50);
    uVar2 = param_2[2];
    if (uVar5 == uVar2) {
      uVar1 = *(uint *)(param_1 + 0x48);
      uVar2 = *param_2;
      if (uVar1 == uVar2) {
        if (uVar5 != 0) {
          puVar7 = *(uint **)(param_1 + 0x4c);
          puVar6 = (uint *)param_2[1];
          if ((((uint)puVar7 | (uint)puVar6) & 3) == 0) {
            uVar3 = 0;
          }
          else {
            uVar1 = *puVar7;
            uVar2 = *puVar6;
            if (uVar1 != uVar2) {
              iVar4 = 0x48;
              goto LAB_c0500572;
            }
            uVar3 = 4;
          }
          for (; uVar3 < uVar5; uVar3 = uVar3 + 1) {
            uVar1 = (uint)*(byte *)((int)puVar7 + uVar3);
            uVar2 = (uint)*(byte *)((int)puVar6 + uVar3);
            if (uVar1 != uVar2) {
              iVar4 = (uVar3 + 9) * 8;
              goto LAB_c0500572;
            }
          }
        }
        return -1;
      }
      iVar4 = 0x28;
    }
    else {
      iVar4 = 0x20;
      uVar1 = uVar5;
    }
  }
  else {
    iVar4 = 0;
  }
LAB_c0500572:
  return (0x1f - LZCOUNT(-(uVar1 ^ uVar2) & (uVar1 ^ uVar2))) + iVar4;
}
