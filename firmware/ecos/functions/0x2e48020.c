// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e53070、FUN_ram_02e53164、FUN_ram_02e53254、FUN_ram_02e5334a、FUN_ram_02e534fc，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e48020
// 地址：0x2e48020
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e48020(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int unaff_gp;

  if ((*(int *)(unaff_gp + 0x1084) == 0) ||
     ((((param_1 & 0xfffffffd) != 4 && (param_1 != 0x10)) || (*(int *)(unaff_gp + 0x1080) == 1)))) {
    switch(param_1) {
    case 0:
      uVar1 = FUN_ram_02e53070(param_2,*param_3);
      break;
    case 1:
      uVar1 = FUN_ram_02e53164(param_2,*param_3);
      break;
    case 2:
      uVar1 = FUN_ram_02e53254(*param_2);
      break;
    case 3:
      uVar1 = FUN_ram_02e5334a(param_2,*param_3);
      break;
    case 4:
      uVar1 = FUN_ram_02e534fc(*(undefined2 *)param_2,*(undefined2 *)((int)param_2 + 2),
                               (int)*(short *)(param_2 + 1));
      break;
    case 5:
      uVar1 = FUN_ram_02e5365c(param_2,*param_3);
      break;
    case 6:
      uVar1 = FUN_ram_02e53c3c(param_2,*param_3);
      break;
    case 7:
      uVar1 = FUN_ram_02e53304(param_3);
      break;
    case 8:
      uVar1 = FUN_ram_02e5413a(param_2);
      break;
    case 9:
      uVar1 = FUN_ram_02e542dc(param_2);
      break;
    case 10:
      uVar1 = FUN_ram_02e54668(param_2);
      break;
    case 0xb:
      uVar1 = FUN_ram_02e5471c(param_2);
      break;
    case 0xc:
      uVar1 = FUN_ram_02e547d0(param_2);
      break;
    case 0xd:
      uVar1 = FUN_ram_02e5489a(*(undefined2 *)param_2,*(undefined2 *)((int)param_2 + 2),param_2 + 1)
      ;
      break;
    default:
      goto switchD_ram_02e48060_caseD_e;
    case 0xf:
      uVar1 = FUN_ram_02e549d4(param_2);
      break;
    case 0x10:
      uVar1 = FUN_ram_02e53d64(*param_2);
      break;
    case 0x11:
      uVar1 = FUN_ram_02e5404e(param_2);
      break;
    case 0x12:
      uVar1 = FUN_ram_02e541f0(param_2);
      break;
    case 0x13:
      uVar1 = FUN_ram_02e54390(param_2);
      break;
    case 0x14:
      uVar1 = FUN_ram_02e53dfe(param_3);
    }
  }
  else {
switchD_ram_02e48060_caseD_e:
    uVar1 = 0;
  }
  return uVar1;
}
