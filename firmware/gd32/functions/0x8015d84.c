// 功能：追加诊断接收片段并报告剩余空间。按通道和占用标志选择主区或八字节备用区，长度为零时只查询容量。
// 名称：FUN_08015d84
// 地址：0x8015d84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08015d84(uint param_1,undefined4 *param_2,short *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_2c;
  int local_28 [5];

  local_28[3] = 0;
  local_28[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  local_2c = 0;
  FUN_0803d674();
  iVar1 = FUN_08015628(param_1,local_28 + 3,local_28 + 2,local_28 + 1,local_28,&local_2c);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    // 主缓冲与备用区均由描述符 +4 的半字指定片段长度，零长度只查询剩余容量。
    if (*(char *)(local_2c + 8) == '\x02') {
      iVar1 = *(int *)(local_28[0] + 8);
      if (*(ushort *)(*(int *)(iVar1 + 0xc) + 4) == param_1) {
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar3 = 0;
        }
        else {
          uVar2 = (uint)*(ushort *)(*(int *)(iVar1 + 0xc) + 2);
          if ((int)(*(ushort *)(iVar1 + 8) - uVar2) < (int)(uint)*(ushort *)(param_2 + 1)) {
            uVar3 = 1;
          }
          else {
            FUN_0802028c(uVar2 + *(int *)(local_2c + 0xc),*param_2,*(ushort *)(param_2 + 1));
            *(short *)(*(int *)(iVar1 + 0xc) + 2) =
                 *(short *)(*(int *)(iVar1 + 0xc) + 2) + *(short *)(param_2 + 1);
            uVar3 = 0;
          }
        }
        *param_3 = *(short *)(iVar1 + 8) - *(short *)(*(int *)(iVar1 + 0xc) + 2);
        goto LAB_08015e52;
      }
    }
    if (*(char *)(local_2c + 0x20) == '\x02') {
      if (*(ushort *)(local_2c + 0x38) == param_1) {
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar3 = 0;
        }
        else if ((int)(8 - (uint)*(ushort *)(local_2c + 0x34)) < (int)(uint)*(ushort *)(param_2 + 1)
                ) {
          uVar3 = 1;
        }
        else {
          FUN_0802028c((uint)*(ushort *)(local_2c + 0x34) + *(int *)(local_2c + 0x2c),*param_2,*(ushort *)(param_2 + 1));
          *(short *)(local_2c + 0x34) = *(short *)(local_2c + 0x34) + *(short *)(param_2 + 1);
          uVar3 = 0;
        }
        *param_3 = 8 - *(short *)(local_2c + 0x34);
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 1;
    }
  }
LAB_08015e52:
  FUN_0803d6b8();
  return uVar3;
}
