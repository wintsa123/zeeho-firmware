// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02dc507e、FUN_ram_02d7ce9c、FUN_ram_02d8174a，使用字符串 "[PE]: Send PE Pause before SendProgramEnd, In…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02db7a08
// 地址：0x2db7a08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db7a08(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  longlong lVar5;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;

  local_30 = 0;
  local_2c = 0;
  pcVar3 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x48);
  (*pcVar3)(*(undefined4 *)(param_1 + 0x5c0),&local_30,pcVar3);
  local_28 = *(int *)(param_1 + 0x550) + local_30;
  local_24 = local_2c + *(int *)(param_1 + 0x554) + (uint)(local_28 < local_30);
  if ((*(uint *)(param_1 + 0x584) <= local_24) &&
     ((*(uint *)(param_1 + 0x584) != local_24 || (*(uint *)(param_1 + 0x580) <= local_28)))) {
    pcVar3 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x78);
    iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0x5c0),&local_28,param_1 + 0x580,pcVar3);
    if (iVar1 != 0) {
      do {
        if (((param_1 != 0) && (*(int *)(param_1 + 0x7d8) != 0)) &&
           (*(code **)(param_1 + 0x7dc) != (code *)0x0)) {
          (**(code **)(param_1 + 0x7dc))(*(int *)(param_1 + 0x7d8),0x10000);
        }
        iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x88),0);
        if (iVar1 == 0) {
          if (*(int *)(param_1 + 4) != 0x100) {
            if (*(int *)(param_1 + 4) == 0x80) {
              if (*(int *)(param_1 + 0x22c) != 1) {
                FUN_ram_02e6869e(
                                "[PE]: Send PE Pause before SendProgramEnd, Inform AVD null stream ack\n"
                                );
                uVar4 = *(undefined4 *)(param_1 + 0x44);
                iVar2 = FUN_ram_02dc507e(param_1 + 0x48);
                FUN_ram_02d7ce9c(uVar4,local_30 + iVar2,0);
              }
            }
            else {
              FUN_ram_02d8174a(*(undefined4 *)(param_1 + 0x44));
            }
          }
        }
        else {
          if (*(int *)(param_1 + 4) == 0x100) break;
          FUN_ram_02d1aff2(1);
        }
      } while (iVar1 != 0);
      if (iVar1 == 0) {
        FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x88));
      }
      if (((param_1 != 0) && (*(int *)(param_1 + 0x7e0) != 0)) &&
         (*(code **)(param_1 + 0x7e4) != (code *)0x0)) {
        (**(code **)(param_1 + 0x7e4))(*(int *)(param_1 + 0x7e0),0x10000);
      }
      return 0x14;
    }
    if (*(int *)(param_1 + 0x22c) == 1) {
      pcVar3 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x48);
      (*pcVar3)(*(undefined4 *)(param_1 + 0x5c0),&local_30,pcVar3);
      local_24 = local_24 + local_2c + (uint)(local_30 + local_28 < local_28);
      local_28 = local_30 + local_28;
    }
    pcVar3 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
    lVar5 = (*pcVar3)(param_1,pcVar3,local_28,local_24,0);
    if (lVar5 < 0) {
      FUN_ram_02e6869e("AVI2.0 seek fail\n");
      return 0xfffffff4;
    }
    *(longlong *)(param_1 + 0x550) = lVar5;
    *(undefined4 *)(param_1 + 0x228) = 10;
    FUN_ram_02e6869e("Segment change: dFileReadPosition:%llx, file_data_end:%llx, dGotoOffset:%llx\n"
                     ,local_2c,local_28,local_24,*(undefined4 *)(param_1 + 0x580),
                     *(undefined4 *)(param_1 + 0x584),local_30,local_2c);
  }
  return 0;
}
