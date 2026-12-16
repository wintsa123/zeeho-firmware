// 功能：configfs 写 OS 扩展属性类型：解析 u8 并校验取值 1~7，同时针对部分类型要求 UTF-16 兼容性检查，合法后更新属性类型字段。
// 名称：ext_prop_type_store
// 地址：0xc05d1340
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d1350) */

int ext_prop_type_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  byte abStack_19 [5];

  iVar5 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar5 + -4) != 0) {
    mutex_lock();
  }
  iVar1 = kstrtou8(param_2,0,abStack_19);
  if (iVar1 == 0) {
    uVar3 = (uint)abStack_19[0];
    uVar4 = uVar3 - 1 & 0xff;
    if (uVar4 < 7) {
      uVar2 = (uint)*(byte *)(param_1 + -0x14);
      if (uVar2 - 3 < 3) {
        bVar6 = 5 < uVar3;
        if (uVar3 != 6) {
          bVar6 = uVar4 != 0;
        }
        if (!bVar6 || (uVar3 == 6 || uVar4 == 1)) {
          *(int *)(param_1 + -8) = *(int *)(param_1 + -8) << 1;
        }
      }
      else {
        bVar6 = 5 < uVar2;
        if (uVar2 != 6) {
          bVar6 = uVar2 != 1;
        }
        if ((!bVar6 || (uVar2 == 6 || uVar2 == 2)) && (uVar3 - 3 < 3)) {
          *(int *)(param_1 + -8) = *(int *)(param_1 + -8) >> 1;
        }
      }
      *(byte *)(param_1 + -0x14) = abStack_19[0];
      iVar1 = param_3;
    }
    else {
      iVar1 = -0x16;
    }
  }
  if (*(int *)(iVar5 + -4) != 0) {
    mutex_unlock();
  }
  return iVar1;
}
