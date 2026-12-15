// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02e6869e、PE_ES_Ctrl_Seek、FUN_ram_02dcc430、FUN_ram_02dcc3be，使用字符串 "PE_ES_Ctrl_Seek (target_time:%lld -> %lld) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcd638
// 地址：0x2dcd638
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcd638(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;

  lVar6 = FUN_ram_02d10d20(param_3,param_4,100000,0);
  FUN_ram_02e6869e("PE_ES_Ctrl_Seek (target_time:%lld -> %lld)\n",(int)((ulonglong)lVar6 >> 0x20),
                   param_3,param_4,lVar6 * 9);
  uVar4 = *(undefined4 *)(param_1 + 0x6cc);
  uVar5 = *(undefined4 *)(param_1 + 0x6d0);
  iVar1 = FUN_ram_02dcc430(uVar4);
  if ((iVar1 == 0) || (iVar1 = FUN_ram_02dcc3be(uVar4), -1 < iVar1)) {
    FUN_ram_02dca53a(1);
    iVar1 = FUN_ram_02dcc918(uVar4);
    if (iVar1 == -1) {
      pcVar2 = "[seek] reset sync fail\n";
    }
    else {
      uVar7 = FUN_ram_02dcd422(uVar5,0);
      if ((int)uVar7 == -1) {
        pcVar2 = "[seek] set status fail\n";
      }
      else {
        iVar1 = FUN_ram_02dcd602(uVar5,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4,1);
        if (iVar1 == -1) {
          pcVar2 = "[seek] set goto fail\n";
        }
        else {
          iVar1 = FUN_ram_02dcd3e8(uVar5);
          if (iVar1 != -1) {
            iVar3 = FUN_ram_02dcc3a2(uVar4);
            if (iVar3 < 0) {
              return -1;
            }
            return iVar1;
          }
          pcVar2 = "[seek] clear fpts fail\n";
        }
      }
    }
    FUN_ram_02e6869e(pcVar2);
  }
  return -1;
}
